*This project has been created as part of the 42 curriculum by mrazzoug, babounah.*

# push_swap

## Description

push_swap is a sorting project in C. We have a list of integers in a stack `a`, an empty stack `b`, and only 11 operations to move the numbers. The goal is to sort stack `a` in ascending order (the smallest number at the top) with a small number of operations.

The program does not print the sorted numbers. It prints the list of operations that sorts them.

The project has two programs:

- `push_swap`: finds the operations and prints them on the standard output.
- `checker` (bonus): reads operations and says if they really sort the stack.

`push_swap` has four strategies: simple, medium, complex and adaptive. The goal is to see how the complexity of an algorithm changes the number of operations.

### The operations

| Operation | What it does |
|---|---|
| `sa` / `sb` | swap the first two numbers of `a` / `b` |
| `ss` | `sa` and `sb` at the same time |
| `pa` | take the top of `b` and put it on the top of `a` |
| `pb` | take the top of `a` and put it on the top of `b` |
| `ra` / `rb` | move all numbers up by one, the first becomes the last |
| `rr` | `ra` and `rb` at the same time |
| `rra` / `rrb` | move all numbers down by one, the last becomes the first |
| `rrr` | `rra` and `rrb` at the same time |

## Instructions

### Compilation

You need `cc` and `make`. There is nothing else to install.

| Command | What it does |
|---|---|
| `make` | builds `push_swap` |
| `make bonus` | builds `checker` |
| `make clean` | removes the object files |
| `make fclean` | removes the object files and the programs |
| `make re` | builds `push_swap` again from zero |

### Execution

```
./push_swap --bench --flag numbers
```

The first number is the top of stack `a`. The numbers can be separate arguments or one string:

```
./push_swap 2 1 3 6 5 8
./push_swap "2 1 3 6 5 8"
```

The strategy is optional:

| Flag | Strategy | Complexity |
|---|---|---|
| `--simple` | selection sort | O(n²) |
| `--medium` | chunk sort | O(n√n) |
| `--complex` | radix sort | O(n log n) |
| `--adaptive` | chosen with the disorder | depends on the disorder |

If there is no strategy flag, the program uses `--adaptive`. Put the flags before the numbers. Only one strategy can be used at a time.

Count the operations:

```
ARG=$(shuf -i 1-1000 -n 500); ./push_swap $ARG | wc -l
```

Check the result with our checker:

```
ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker $ARG
```

### Benchmark mode

With `--bench`, the program also prints this information on the standard error (stderr), after sorting:

- the disorder in percent, with two decimals
- the name of the strategy and its complexity
- the total number of operations
- the count of each operation

**Why stderr?** The standard output is only for the operations, because the checker reads them. If the benchmark was printed there too, the checker would read it like a bad operation and print `Error`.

### Errors

The program prints `Error` on the standard error if:

- an argument is not an integer.
- a number is bigger than INT_MAX or smaller than INT_MIN.
- a number is there two times.
- a flag does not exist, or there are two strategies.
- if the allocation failed.

If there are no arguments, the program prints nothing. If the numbers are already sorted, it prints no operation.

### Checker (bonus)

`checker` takes the same numbers, reads the operations from the standard input, stores them in a list, and then executes them.

- `OK`: stack `a` is sorted and stack `b` is empty
- `KO`: all other cases
- `Error` (on stderr):
	- an argument is not an integer.
	- a number is bigger than INT_MAX or smaller than INT_MIN.
	- a number is there two times.
	- if the allocation failed.
	- if something other then the parameter got typed

```
printf "rra\npb\nsa\nrra\npa\n" | ./checker 3 2 1 0
```

## Algorithms

The complexity here is the **number of push_swap operations**, not the time of the C code. `n` is how many numbers we have.

### Data structure

Each stack is a **doubly circular linked list**. The head is the top, and `head->prev` is the bottom. We chose it because all the operations are easy: a rotation only moves the head to the next or the previous node, and a push only changes some pointers. We do not need to move all the numbers like in an array.

Example with `./push_swap 4 7 2 9`:

```
             head
              |
              v
          +-------+
   +----> |   4   | <----+    TOP    = head
   |      +-------+      |
   |        |   ^        |
   |   next v   | prev   |
   |      +-------+      |
   |      |   7   |      |    head->next
   |      +-------+      |
   |        |   ^        |
   |   next v   | prev   |
   |      +-------+      |
   |      |   2   |      |
   |      +-------+      |
   |        |   ^        |
   |   next v   | prev   |
   |      +-------+      |
   +----- |   9   | <----+    BOTTOM = head->prev
    next  +-------+  prev
```

- **Doubly:** each node has two pointers, `next` (go down) and `prev` (go up).
- **Circular:** there is no NULL at the end. The `next` of the bottom is the top, and the `prev` of the top is the bottom.

For `ra`, no node moves. Only `head` moves to the next node:

```
before ra:  head -> 4   7   2   9     top = 4, bottom = 9
after ra:   head -> 7   2   9   4     top = 7, bottom = 4
```

### Ranking

Before sorting, we give each number a rank: the smallest has rank 0, the next has rank 1, and the biggest has rank n - 1. The order stays the same, only the values are simpler.

```
numbers:  4   7   2   9
ranks:    1   2   0   3
```

We chose ranking because it makes all our algorithms simpler:

- **Selection sort:** we always know the next number to push: rank 0, then rank 1, then rank 2. We do not need to compare all the numbers to find the smallest one each time.
- **Chunk sort:** the ranks go from 0 to n - 1 with no holes, so it is easy to cut them into equal chunks. With 100 numbers, the first chunk is ranks 0 to 9, the second is 10 to 19. With the real numbers, like `-5 3 90000`, we cannot know where to cut.
- **Radix sort:** ranks are never negative and they are small, so they have few bits. For 500 numbers we need only 9 turns. With the real numbers we could need up to 32 turns, and negative numbers need a special case.

The ranking uses no push_swap operation, so it does not add to the total.

### Disorder

The disorder says how far the stack is from sorted. We look at all the pairs of numbers. If a bigger number is before a smaller one, it is a mistake.

```
disorder = mistakes / total pairs
```

0 means sorted and 1 means reverse order. We calculate it before any move.

### Small lists

For 3 and 5 numbers, all the strategies use a small special sort. For 3 numbers it needs 2 operations or less. For 5 numbers, we push the two smallest numbers to `b`, sort the 3 others, and push the two back.

### Simple: selection sort, O(n²)

1. Find the smallest number in `a`.
2. Bring it to the top with `ra` or `rra` (we take the shortest way).
3. Push it to `b` with `pb`.
4. Repeat until one number stays in `a`, then push all back with `pa`.

**Why O(n²):** the outer loop runs O(n) times, once for each target rank we're looking for. Each time, the inner loop rotates to bring the current target element to the top of the stack — in the worst case, O(n/2) rotations.
Big-O drops the constant factor, so this stays O(n): O(n) × O(n) = O(n²). After the outer loop finishes, a separate loop runs once to push all n numbers back onto stack a, which is O(n).

O(n²) + O(n) = O(n²), because the dominant (faster-growing) term absorbs the smaller one.

**Why we chose it:** it is easy to understand, and it is good when the list is almost sorted, because the smallest number is often near the top.

### Medium: chunk sort, O(n√n)

A chunk is a group of ranks. The size of a chunk is √n (rounded up), so we have about √n chunks.

1. **Phase 1:** send the chunks to `b`, one by one, from the small ranks to the big ranks. If the top of `a` is in the chunk we do `pb`, if not we do `ra`.
2. **Phase 2:** find the biggest number in `b`, bring it to the top with `rb` or `rrb` (the shortest way), and push it to `a` with `pa`.

**Why O(n√n):**

**Phase 1 (a → b):**
For each chunk, we use `ra` to bring a number of the chunk to the top, then we use `pb`.
In one chunk, `ra` goes around stack a at most one time.
We have √n chunks, so we do at most about n × √n `ra`.
We do `pb` one time for each number, so n `pb`.

**Phase 2 (b → a):**
The biggest number is always in the last chunk we pushed.
So we need at most about √n `rb` or `rrb` to bring it to the top, then we use `pa`.
We do this for each number, so about n × √n rotations and n `pa`.

**Total:**
About 2 × n√n + 2 × n operations.
We keep the biggest part and remove the numbers in front, so the complexity is **O(n√n)**.

### Complex: radix sort, O(n log n)

We sort the ranks bit by bit, from the last bit (the smallest) to the first bit.

1. Look at one bit of the number at the top of `a`.
2. If the bit is 0 we do `pb`. If the bit is 1 we do `ra`.
3. After n numbers, push all of `b` back with `pa`.
4. Do the same with the next bit.

**Why O(n log n):** one turn costs n operations (`pb` or `ra`) and at most n `pa`, so 2n or less. The biggest rank is n - 1, and it has about log₂(n) bits, so we do log₂(n) turns. The total is at most 2n log₂(n).

Example: for 500 numbers there are 9 bits, and the program always uses 6784 operations.

**Why we chose it:** the number of operations depends only on n, not on the order of the numbers. So there is no bad case.

### Adaptive

The program measures the disorder, then it chooses the method:

| Disorder | Method | Complexity |
|---|---|---|
| less than 0.2 | selection sort | O(n²) |
| from 0.2 to less than 0.5 | chunk sort | O(n√n) |
| 0.5 or more | radix sort | O(n log n) |

**Why these thresholds:** the limits 0.2 and 0.5 come from the subject, and we tested what they mean for our algorithms:

- **Low disorder:** the smallest number is often near the top or the bottom, so the selection sort needs few rotations. For 100 numbers with a disorder of 0.05, it needs about 480 operations. The chunk sort needs about 610 and the radix sort 1084. For 500 numbers, the selection sort is the best only when the list is really almost sorted (less than about 0.05).
- **Medium disorder:** the selection sort becomes expensive, but the chunk sort stays stable.
- **High disorder:** we need a method that does not depend on the order of the numbers. The radix sort always has the same cost, and for 500 numbers it is the smallest of the three.

### Space

- **The algorithms: O(1) extra space.** All the strategies only use some `int` and pointer variables. `pa` and `pb` move the same node from one stack to the other, so we do not allocate memory during the sort.
- **The whole program: O(n) space.** We need one node for each number, and we allocate these nodes in the parsing, before the sort.

All the memory is freed at the end, and also in case of error.

### Results

We tested 100 random lists for each size. All of them were sorted.

| Strategy | 100 numbers (average) | 100 (max) | 500 numbers (average) | 500 (max) |
|---|---|---|---|---|
| `--simple` | 1467 | 1710 | 32316 | 35224 |
| `--medium` | 812 | 870 | 8062 | 8305 |
| `--complex` | 1084 | 1084 | 6784 | 6784 |
| `--adaptive` (default) | 963 | 1084 | 7408 | 8235 |

The limits of the subject are 2000 operations for 100 numbers and 12000 for 500 numbers, so the default mode passes both.

## Contributions

We worked with git, with one branch for each of us, and then we put everything in `main`. We both read and discussed all the code, and each of us can explain all the parts.

**mrazzoug (Mohamed-Amine Razzoug)**

- the doubly circular linked list and the first version of the operations
- the struct that holds the two stacks
- the disorder
- the medium strategy (chunk sort)
- the checker
- the first and the last version of the Makefile

**babounah (Badr Abounahai)**

- the parsing and the errors
- the ranking
- the simple strategy (selection sort)
- the complex strategy (radix sort) and the adaptive strategy
- the flags and the benchmark mode

## Resources

### References

- [Selection Sort](https://www.youtube.com/watch?v=EwjnF7rFLns)
- [Radix sort](https://youtu.be/RIaSFcQI6dI?si=_ae_6pTQlXDSvHjl)
- [the Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [stack](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))

### How we used AI

**mrazzoug** used Claude (an AI assistant) like a tutor:

- **To learn:** linked lists, Big O, the chunk sort, the radix sort, the disorder, git and the Makefile rules.
- **To see:** small web pages and a video that show the stacks and the algorithms step by step.
- **To write:** the first draft of this README.

**babounah** used an AI assistant for :

- **to fetch**: gather resources for how to implement the algorithams used.
- **to learn**: helped explaining diffrent topics.
- **to test**: to test multiples edges cases in the program.

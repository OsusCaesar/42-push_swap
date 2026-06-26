# push_swap

> 42 Paris project — Sorting algorithm under constraints

## 📌 Description

push_swap sorts a stack of integers split across two stacks (`a` and `b`) using a limited set of instructions (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`), while minimizing the total number of operations. The project has two parts: a program that computes and prints the instruction sequence, and a `checker` (bonus) that validates whether a given sequence actually sorts the stack.

## 🎯 Algorithm — "Turkish algorithm"

The sorting strategy implemented here:

- **Size ≤ 2**: `sort2` — a single comparison/swap.
- **Size 3**: `sort3` — recursive case analysis based on the position of the min/max to reach the sorted state in the fewest rotations/swaps.
- **Size > 3**:
  1. Push the first two elements of `a` onto `b` (`pb`, `pb`).
  2. While `a` has more than 3 elements, repeatedly call `push_cheapest`, which evaluates the cost (in rotations) of pushing each candidate from `a` to its correct position in `b`, and executes the cheapest move.
  3. Sort the remaining 3 elements in `a` with `sort3`.
  4. Push everything back from `b` to `a` in order (`push_back`).
  5. `min_to_top` rotates `a` (choosing the shorter direction, `ra` or `rra`, based on the minimum's index relative to stack size) so the minimum ends up on top, finalizing the sort.

This is a cost-based "push to the cheapest insertion point" strategy, a classic and efficient approach for the 100/500-number benchmarks used in evaluation.

## 🎯 Skills demonstrated

- Designing sorting algorithms under data-structure constraints (stacks only, no random access)
- Operation-count optimization (cost evaluation per candidate move)
- Robust input handling (parsing, duplicates, integer overflow)
- Bonus: a `checker` program that reads an instruction sequence from stdin and validates the sort

## 🛠️ Stack & constraints

- **Language**: C
- **Build**: Makefile — `make` builds `push_swap`, `make bonus` builds `checker`
- **Dependency**: Libft
- **Constraints**: 42 Norm, operation count graded against thresholds (100 / 500 numbers)

## 🚀 Build & usage

```bash
make
./push_swap 2 1 3 6 5 8
```

With the checker (bonus):

```bash
make bonus
./push_swap 2 1 3 6 5 8 | ./checker 2 1 3 6 5 8
# OK or KO
```

## 📁 Structure

```
.
├── Makefile
├── includes/
├── libft/
├── bonus/      # checker
└── srcs/
```

## 📝 Notes

`make bonus` is a separate target from the base `make`, building the `checker` binary used to validate any sorting sequence.

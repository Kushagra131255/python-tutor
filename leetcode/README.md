# LeetCode Solutions

A growing collection of individual solutions, with difficulty, approach, and time/space complexity.

## Layout
- `solutions/0001-two-sum.cpp` — one standalone solution per problem
- Filenames use the zero-padded LeetCode problem number and a short slug.
- Algorithmic problems use C++17 (`.cpp`); database-only problems use their native SQL format (`.sql`); shell problems use Bash (`.sh`).

## Conventions
- C++ solutions use the standard library and retain LeetCode's expected `class Solution` or design-class interface where applicable.
- SQL solutions use the database dialect expected by the corresponding LeetCode database problem (MySQL for #175–185 and #196–197).
- Shell solutions use standard utilities available in the LeetCode Shell environment.
- Each file includes the problem number, title, difficulty, concise approach, and time/space complexity (or a note where SQL runtime/space is engine-dependent).
- Submit each file separately on LeetCode; linked-list and tree solutions rely on LeetCode's provided node definitions.
- These are independently written learning solutions. Problem statements are summarized, not copied.

## Progress
- [x] 0001–0214 — existing solutions (214/600 before this run)
- [x] 0215 — Kth Largest Element in an Array (new solution committed in this update)
- [ ] 0215–0600 — missing (385 remaining)

Progress counts each numbered `.cpp`, `.sql`, or `.sh` solution file once. The completed and missing ranges above are based on files present in `leetcode/solutions/`.

## Compile locally
Most C++ files can be compiled after adding a small test harness that calls the method, because LeetCode supplies the driver code. Linked-list and tree solutions rely on LeetCode's provided node definitions. SQL and shell files should be run in the matching LeetCode environment.

Progress indicates files committed, not that every solution has been run against all edge cases. Add and run tests as the collection grows.

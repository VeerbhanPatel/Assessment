Step 1: What Can We Generate?

Starting from a = [1], you can:

Add 1 again (by selecting subsequence [1]) → a = [1, 1]

Then sum two 1s → add 2: a = [1, 1, 2]

Then sum 1 + 2 → add 3

Then sum 1 + 1 + 2 → add 4

Over time, you can generate:

All subset sums of existing elements.

So the elements in a are formed by repeatedly adding subset sums of the current array.

Step 2: Too Many Possibilities to Simulate Forward

You could simulate forward, but the number of possibilities grows exponentially.

Thus, forward simulation is infeasible for large input.

tep 3: Try Reverse Simulation

Instead of constructing the array forward, what if we deconstruct the array backward?

Suppose you are given a multiset c

The sum of all elements in the array is S = sum(c)

Initially, the array only had 1

All other elements came from adding up existing subsets

So maybe we can try to reduce the multiset to a single 1 by undoing those operations

Key Reverse Operation Idea

In each forward operation, you added a number that was the sum of some subsequence.

So in reverse, you can remove a number that is the sum of two previously existing elements.

But we don't know which — so instead, the idea is:

Use a Max Heap:

Start from the total sum (the full array c)

Repeatedly:

Pop the largest element from the heap

Try to match it to an element from c

If it’s not in c, it must be a sum of two previous numbers → split into x/2 and x - x/2 and put them back

Stop when either:

All elements from c are matched

Or we can't split further
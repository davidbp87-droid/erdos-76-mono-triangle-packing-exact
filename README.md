# Erdős Problem #76 — monochromatic triangle packings, exact n<=8 recomputed

#76 (Erdős–Faudree–Ordman) asked whether every 2-colouring of K_n
contains (1+o(1))n^2/12 pairwise edge-disjoint monochromatic
triangles; proved by Gruslys–Letzter (2022). Let p(n) be the minimum,
over 2-colourings of K_n, of the maximum number of pairwise
edge-disjoint monochromatic triangles.

Known prior work (declared, not claimed as new): Erdős–Faudree–
Gould–Jacobson–Lehel, Discrete Math. 231 (2001) 135–141, Theorem 7,
give exact p(n) for n<=11: 0,0,0,1,2,2,3,4,6 (n=3..11), with the
two-clique colouring (red inside parts of sizes p,q, blue between)
attaining the upper bounds. No priority claim is made.

What this package does: an independent exhaustive recomputation of
p(n) for n<=8, agreeing with the 2001 table,

  n     3 4 5 6 7 8
  p(n)  0 0 0 1 2 2

plus direct verification that the two-clique colourings for
n=9,10,11 (parts 4+5, 5+5, 5+6) have packing numbers exactly
3,4,6 (the known upper bounds; lower bounds for n>=9 are cited
from 2001, not recomputed here).

Method: by colour swap and permuting vertices 1..n-1, fix the red
neighbourhood of vertex 0 to an initial segment of size
r<=(n-1)/2; enumerate all colourings of the remaining edges and
compute the exact packing number by branch-and-bound over
monochromatic triangles. A pure-Python brute force (no symmetry
reduction beyond fixing one edge's colour) checks n<=7, verifies
the n=9,10,11 witnesses, and runs negative controls (all-red
colouring must have large packing; a tampered p(8) must fail).

Novelty check (2026-12-26): OEIS A014557 counts monochromatic
triangles (not packings); searches of Erdős Problem a Day and
Zenodo for Dec-2026 #76 deposits located a Lean formalisation of
the Gruslys–Letzter theorem (Dec 2026) but no finite table; the
finite values are in any case known since 2001 as declared above.

## Reviewer note (Erdős Problem a Day review, 2026-12-27, submission i8cwbb: VERIFIED)

Verified as a recomputation (both programs pass in the review); since
these values are already published (Erdős–Faudree–Gould–Jacobson–Lehel
2001, declared above), this adds little to the problem, as the reviewer
notes. No novelty is claimed. Still finite/partial, no prize.

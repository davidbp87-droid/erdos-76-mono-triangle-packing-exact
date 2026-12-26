# Submission — Erdős Problem #76 (finite partial advance)

- Submitter: David Balsa <davidbp87@gmail.com>
- Date: 2026-12-26
- Publication consent: yes
- AI disclosure: prepared with AI assistance (Muse (Meta) Spark 1.3).
  David Balsa authorized this work and did not personally check the
  mathematics. Not peer reviewed.

Independent exhaustive recomputation of p(n)=0,0,0,1,2,2 (n=3..8), the minimum over 2-colourings of K_n of the maximum number of pairwise edge-disjoint monochromatic triangles, plus verification of the two-clique witnesses attaining p(9)<=3, p(10)<=4, p(11)<=6. Exact values to n=11 are already in Erdős–Faudree–Gould–Jacobson–Lehel (2001); #76 asymptotically was proved by Gruslys–Letzter (2022). No priority claim.

Claim, prior work and novelty check: see README.md.
Verification: `./run.sh` (symmetry-reduced C enumeration n<=8, Python brute force n<=7 and witnesses, negative controls).
This is a finite partial advance only; it does not solve Erdős
Problem #76 and no prize eligibility is claimed.

Repository: https://github.com/davidbp87-droid/erdos-76-mono-triangle-packing-exact

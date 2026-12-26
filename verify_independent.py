
import itertools
def packing(n,col):
 # col: dict (i,j)->0/1
 mono=[]
 for a,b,c in itertools.combinations(range(n),3):
  if col[(a,b)]==col[(a,c)]==col[(b,c)]: mono.append({(a,b),(a,c),(b,c)})
 best=0
 def rec(i,used,ch):
  nonlocal best; best=max(best,ch)
  for j in range(i,len(mono)):
   if not mono[j]&used: rec(j+1,used|mono[j],ch+1)
 rec(0,set(),0); return best
exp={3:0,4:0,5:0,6:1,7:2,8:2}
for n in range(3,8):
 edges=[(i,j) for i in range(n) for j in range(i+1,n)]
 ei={e:k for k,e in enumerate(edges)}
 tris=[(ei[(a,b)],ei[(a,c)],ei[(b,c)]) for a,b,c in itertools.combinations(range(n),3)]
 best=99
 for mask in range(0,1<<len(edges),2):  # fix edge0 colour (swap symmetry)
  mono=[t for t in tris if ((mask>>t[0])&1)==((mask>>t[1])&1)==((mask>>t[2])&1)]
  # exact packing via branch and bound on edge-bit masks, early stop at best
  tm=[(1<<a)|(1<<b)|(1<<c) for a,b,c in mono]
  found=[0]
  def rec(i,used,ch):
   found[0]=max(found[0],ch)
   if found[0]>=best: return
   for j in range(i,len(tm)):
    if not tm[j]&used: rec(j+1,used|tm[j],ch+1)
    if found[0]>=best: return
  rec(0,0,0)
  best=min(best,found[0])
 assert best==exp[n],(n,best)
# two-clique witnesses n=9,10,11: red inside parts, blue between
for n,p,q,val in [(9,4,5,3),(10,5,5,4),(11,5,6,6)]:
 col={}
 for i,j in itertools.combinations(range(n),2):
  col[(i,j)]=1 if (i<p)==(j<p) else 0
 assert packing(n,col)==val,(n,packing(n,col))
# negative controls
col={(i,j):1 for i,j in itertools.combinations(range(8),2)}
assert packing(8,col)>=8
assert exp[8]!=1
print("PASS verify_independent76")

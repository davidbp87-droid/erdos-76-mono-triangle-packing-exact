
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
int n,m,eid[12][12],tri[220][3],nt,ntmono,best;
uint32_t tmask[220];
int can2(int idx,int chosen,int target,uint32_t used){
 if(chosen>=target) return 1;
 if(idx>=ntmono || chosen+(ntmono-idx)<target) return 0;
 if(!(tmask[idx]&used) && can2(idx+1,chosen+1,target,used|tmask[idx])) return 1;
 return can2(idx+1,chosen,target,used);
}
int main(){
 int expect[9]={0,0,0,0,0,0,1,2,2};
 for(n=3;n<=8;n++){
  m=0; for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)eid[i][j]=m++;
  nt=0; for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)for(int k=j+1;k<n;k++){
    tri[nt][0]=eid[i][j];tri[nt][1]=eid[i][k];tri[nt][2]=eid[j][k];nt++;}
  best=100;
  // symmetry: red neighbours of 0 are {1..r}, r<=(n-1)/2 (colour swap)
  for(int r=0;r*2<=n-1;r++){
   uint64_t base=0;
   for(int j=1;j<=r;j++) base|=1ULL<<eid[0][j];
   int rest[66],nr=0;
   for(int i=1;i<n;i++)for(int j=i+1;j<n;j++)rest[nr++]=eid[i][j];
   for(uint64_t s=0;s<(1ULL<<nr);s++){
    uint64_t mask=base;
    for(int i=0;i<nr;i++) if(s>>i&1) mask|=1ULL<<rest[i];
    ntmono=0;
    for(int t=0;t<nt;t++){int a=(mask>>tri[t][0])&1,b=(mask>>tri[t][1])&1,c=(mask>>tri[t][2])&1;
      if(a==b&&b==c)tmask[ntmono++]=(1u<<tri[t][0])|(1u<<tri[t][1])|(1u<<tri[t][2]);}
    if(best<100 && can2(0,0,best,0)) continue;
    int p=0; while(can2(0,0,p+1,0))p++;
    if(p<best)best=p;
   }
  }
  printf("n=%d p=%d\n",n,best);
  if(best!=expect[n]){printf("FAIL\n");return 1;}
 }
 printf("PASS main76\n"); return 0;
}

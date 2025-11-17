#include <stdio.h>

int findMin(int*a,int n){
int l=0,r=n-1,m;
while(l<r){
m=l+(r-l)/2;
if(a[m]>a[r])l=m+1;
else r=m;
}
return a[l];
}

int main(){
int x[]={3,4,5,1,2};int n=5;
printf("%d\n",findMin(x,n));
int y[]={4,5,6,7,0,1,2};int m2=7;
printf("%d\n",findMin(y,m2));
int z[]={1};printf("%d\n",findMin(z,1));
int q[]={2,3,4,5,6,7,8,1};printf("%d\n",findMin(q,8));
}

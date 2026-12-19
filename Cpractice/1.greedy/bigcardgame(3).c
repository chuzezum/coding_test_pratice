
#include <stdio.h>

int main(void)
{
    int n,m;
   scanf("%d %d",&n,&m);
   int array[100][100];
   int lmin=0,smin=10000;
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        scanf("%d",&array[i][j]);
        if(smin>array[i][j]){
            smin=array[i][j];
        }
    }
    if(lmin<smin){
        lmin=smin;
    }
    smin=10000;
   }
   printf("%d",lmin);
    return 0;
}

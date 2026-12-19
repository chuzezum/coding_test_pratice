#include <stdio.h>
int dfs(int n,int m,int grape[n][m],int a,int b){
        if(a<0||b<0||a>=n||b>=m||grape[a][b]==1){return 0;}
        grape[a][b]=1;
            dfs(n, m, grape, a, b+1);
            dfs(n, m, grape, a, b-1);
            dfs(n, m, grape, a+1, b);
            dfs(n, m, grape, a-1, b);
            return 1;
        
    }
int main(void){
    int n,m;
    int count=0;
    scanf("%d %d",&n,&m);
    int grape[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%1d",&grape[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(dfs(n,m,grape,i,j)==1){
                count++;
            }

        }
    }
    printf("%d",count);
    return 0;
}
/*dsf이고 따로 함수선언시 배열이나 이런것들을 정의해야한다는거(main에서 사용할때는 
n,m을 같이 쓴다면 따로 크기안적어야됨)
dfs가 전부실행되고 return이 되는것이기에 여러번 return이 되는것이 아니다.*/
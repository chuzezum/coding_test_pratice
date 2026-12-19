#include <stdio.h>
#include <string.h>
int main(void){
    int n;
    int count;
    char time[9];
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int j=0;j<60;j++){
            for(int k=0;k<60;k++){
                sprintf(time,"%02d%02d%02d",i,j,k);
                if(strchr(time,'3')!=NULL){
                    count++;
                }
            }
        }
    }
    printf("%d",count);
    return 0;
}
/*strchr()은 문자열에서 특정문자를 찾는함수.
문자가 있으면 해당문자의 주소를 없으면 NULL을 반환함(string.h필요)
sprintf()는 정수를 문자열로 바꾸는 함수
%d : 정수를 그대로 출력
%2d : 최소 2자리로 출력하고, 빈자리는 공백으로 채움
%02d : 최소 2자리로 출력하고, 빈자리는 0으로 채움*/
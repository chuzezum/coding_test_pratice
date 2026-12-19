#include <stdio.h>
int main(void){
    char now[4];
    scanf("%s",now);
    int first,sec,count=0;
    int updown[8]={1,-1,2,2,1,-1,-2,-2};
    int straight[8]={2,2,-1,1,-2,-2,-1,1};
    first=now[0]-'a';
    sec=now[1]-'1';
    for(int i=0;i<8;i++){
        int ex_first=first+straight[i];
        int ex_sec=sec+updown[i];
        if(ex_first<0||ex_first>7||ex_sec<0||ex_sec>7){
            continue;
        }
        else {count++;}
    }
    printf("%d",count);
    return 0;
}
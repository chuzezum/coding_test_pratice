
#include <stdio.h>

int main(void)
{
    int n, x = 1, y = 1;
    char ch[201];

    scanf("%d", &n);
    getchar();
    fgets(ch,sizeof(ch),stdin);

    for(int i=0;ch[i]!='\0';i++)
    {
        int nx = x, ny = y;

        if (ch[i] == 'L') ny--;
        else if (ch[i] == 'R') ny++;
        else if (ch[i] == 'U') nx--;
        else if (ch[i] == 'D') nx++;
        else continue;

        if (nx < 1 || ny < 1 || nx > n || ny > n)
            continue;

        x = nx;
        y = ny;
    }

    printf("%d %d\n", x, y);
    return 0;
}
/*일단 C개념떄메 많이 고전했는데 알게된것 정리좀 하자.
1. scanf와 fgets의 차이
-scanf는 공백을 알지못해 R R R 입력이 오면 %s로 받아도 R만
입력됨. 반면 fgets는 공백도 하나의 문자로 배열에 저장함
(수정)
scanf("%s")는 공백이나 줄바꿈을 만나면 문자열 입력을 멈춤.

scanf("%c")는 공백과 줄바꿈도 문자로 읽음.

scanf(" %c")는 앞의 공백과 줄바꿈을 기호를 무시하고
 문자 하나를 읽음.

2. 문자열은 \0를 끝을 표기한다.
-scanf("%s")나 fgets()는 배열에 저장하는 함수이며 \0가
있다는거. 따라서 크기나 이런거 정할떄 생각하자.

3.scanf줄바꿈문자 주의하자
-scanf는 마지막에 \n줄바꿈문자를 다음라인에 넘겨버림.따라서
바로 입력받는 행위가 안됨.getchar();로 버리기 가능

3. getchar()함수
-걍 입력함수인데 문자1개를 받아온다는거. 애는 공백도 문자로 
취급할수있음. 여러번 쓰면 여러번 입력받는게 아니라 기존에
입력 다음 문자(공백도문자포함)를 반환한다는거.*/
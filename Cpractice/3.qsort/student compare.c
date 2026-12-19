#include <stdio.h>
#include <stdlib.h>
typedef struct{
    char name[102];
    int score;
} student;
int compare(const void*a,const void*b){
    const student *x=(const student *)a;/*2가지만 기억하자 
    1.구조체 변수는 값을 복사하여 가져온다고 생각하자. student x=*(const student)a; 이렇게 사용시
    x.name처럼 사용함.
    2.구조체 포인터는 주소를 가져온다. student *x=(const student)a; 이럴떈 x->score
    로 값을 가져옴.
    이번문제는 복사보다는 가볍게 사용하는 포인터가 편한문제라 사용했을뿐 변수를 사용해도됨*/
    const student *y=(const student*)b;
    return (x->score>y->score)-(x->score<y->score);
}
int main(void){
    int n;
    scanf("%d",&n);
    student *arr=malloc(n*sizeof(student));
    for(int i=0;i<n;i++){
        scanf("%s %d",arr[i].name,&arr[i].score);
    }
    qsort(arr,n,sizeof(student),compare);
    for(int i=0;i<n;i++){
        printf("%s ",arr[i].name);
    }
    return 0;   
}
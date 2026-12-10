#include <stdio.h>
#include <stdio.h>
#include "header.h"

int main (){
    int n,i;


    printf("the no of values:");
    scanf("%d",&n);

    if(n<1 || n>100) return 0;

    for(i=0;i<=high;i++){
        printf("the name and score: ");
        scanf("%s %.2f",s[i].name,s[i].score);
    }
    printf("\n1 Aescending 2.descending");
    scanf("%d",&order);
    if(order!=1 && order!=2)return 0;

    for(i=0;i<=high;i++){
        printf("the name and score: ");
        scanf("%s %.2f",s[i].name,s[i].score);
    }
    return;
}
#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main (){

    int ch;
    float num1;
    float num2;
    
    
    while(1){
        printf("\n1 addition");
        printf("\n2 substraction");
        printf("\n3 division");
        printf("\n4 multiplication");
        printf("\n5 exit");
        
        printf("invalud options:");
        scanf("%d",&ch);

        switch (ch){
            case 1: addition(){ 
             printf("enter the num1 value: ");
             scanf("%d",&num1);
             printf("enter the num2 value: ");
             scanf("%d",&num2);
             if(num1!=NULL && num2!=NULL){
                printf("addition value is: ",num1+num2);
             }
             break;

            }
            default: printf("invalid");

            
        }


    }

}

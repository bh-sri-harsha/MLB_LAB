#include <stdio.h>
#include <stdlib.h>
#include header.h

struct heap *s[100],temp[100];
int order;


void heap(int low,int mid,int high){
    int i=low,j=mid+1,k=low;
    while(i<=mid &&j<=high){

        if((order == 1 && s[i].score<=s[j].score) ||
        (order == 2 && s[i].score>=s[j].score)){
         temp[k++]=s[i++];

         else 
         temp[k++] =s[j++];
        }
        while (i<=mid temp[k++]<=s[i++]);
        while (i<=high temp[k++]<=s[j++]);
        
        for(i=low;i<=high;i++){
            s[i]=s[k];

            
        }
        void mergesort(int low,int high){
            if(low<high){
                mid=(low+high)/2;
            }
            void heapsort(low,mid);
            void heapesort(mid+1,high);
            void heap(low,mid,high)

            
        }
        return;

    }
}
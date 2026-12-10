#ifndef heap_H
#define heap_H

struct heap {

float score
char name[30];

};
extern struct heap s[100];
extern int order;


void heapsort(int low,int high);
#endif
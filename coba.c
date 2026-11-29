#include<stdio.h>
#include<string.h>
#include<time.h>
#include<sys/resource.h>
#define N 21
char data[N][10]={"alea","ayla","april","azarine","alana","shofia","sinta","siti","rezky","rio","riyan","labib","lisa","lala","jasmine","syeika","ahmad","nauyla","naufan","nizam","luisa"};
char a[N][10],tmp[N][10];
int banding;
void tukar(int x,int y){
    char t[10];
    strcpy(t,a[x]);strcpy(a[x],a[y]);strcpy(a[y],t);
}
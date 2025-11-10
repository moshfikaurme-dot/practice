#include<stdio.h>
int main(){
    int a =7;
    int b= ++a;
    //b= 8, a=8
    int c = a++;
    //c=8 , a=9
    printf("%d %d\n",c,a);


    int d =8;
    int e = --d;
    //e = 7, d =7;
    int f = d--;
    //f= 7, d = 6;
    printf("d=%d, e=%d, f=%d\n",d,e,f);

}
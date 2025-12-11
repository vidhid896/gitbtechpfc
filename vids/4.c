#include<stdio.h>

int main(){

    // int n;
    // scanf("%d", &n);
    int n=345;
    int count=0;

    while(n!= 0)
    {
        int last=n%10;
        // printf("%d", last);
        count++;
        n=n/10;
    }
    printf("%d", count);
}

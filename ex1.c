#include <stdio.h>
int soma( int *a,int *b){
    int c;
    c = *a + *b;
    return c;
}
int main(){
    int a = 10;
    int b = 5;
    soma(&a,&b);
    return 0;
}
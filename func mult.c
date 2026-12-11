/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void mult();

void mult(){
    int a,b;
    printf("enter two number: \n");
    scanf("%d %d",&a,&b);
    printf("%d",a*b);
}
int main(){
    mult();
    return 0;
}
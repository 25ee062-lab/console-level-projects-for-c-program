/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add();
void sub();
void mult();
void div();

void add(){
    int a,b;
    printf("enter two number: ");
    scanf("%d %d",&a,&b);
    printf("add=%d\n",a+b);
}
void sub(){
    int a,b;
    printf("enter two number: ");
    scanf("%d %d",&a,&b);
    printf("sub=%d\n",a-b);
}
void mult(){
    int a,b;
    printf("enter two number: ");
    scanf("%d %d",&a,&b);
    printf("mult=%d\n",a*b);
}
void div(){
    int a,b;
    printf("enter two number: ");
    scanf("%d %d",&a,&b);
    printf("div=%d\n",a/b);
}
int main()
{
    add();
    sub();
    mult();
    div();
    return 0;
}
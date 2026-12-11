
#include <stdio.h>
void add();
void sub();
void mult();
void div();

void add(){
    int a,b;
    printf("enter number for add: ");
    scanf("%d%d",&a,&b);
    printf("enter two number for add=%d\n",a+b);
}
void sub(){
    int a,b;
     printf("enter number for sub: ");
    scanf("%d%d",&a,&b);
    printf("enter two number for sub=%d\n",a-b);
}
void mult(){
    int a,b;
     printf("enter number for mult: ");
    scanf("%d%d",&a,&b);
    printf("enter two number for mult=%d\n",a*b);
}
void div(){
    int a,b;
     printf("enter number for div: ");
    scanf("%d%d",&a,&b);
    
    printf("enter two number for div=%d\n",a/b);
}

int main()
{
     char x;

     while(1)
     {
    printf("enter a,s,m,d: ");
     scanf("%c",&x);
         if(x=='e'){
             printf("exit..");
             break;
         }
         else if(x=='a'){
             add();
         }
         else if(x=='s'){
             sub();
         }
         else if(x=='m'){
             mult();
         }
         else if(x=='d'){
             div();
         }
     }
}
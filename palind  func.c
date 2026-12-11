   #include<stdio.h>
   #include<stdbool.h>
   bool palindrome(int n){
       int temp=n;
       int rev =0;
       while(n!=0){
           int rem=  n%10;
           rev=rev*10+rem;
           n=n/10;
           
       }
       if(temp==rev){
           return true;
       }
       else{
           return false;
       }
       
   }
   int main(){
       int n;
       scanf("%d",&n);
       printf("%d",palindrome(n));
   }
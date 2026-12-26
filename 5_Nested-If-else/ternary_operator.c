// 1. given num is odd or even using ternary operator
//ternary op formate : 
//expression 1 ? expression 2 : expression 3;  (condition ? expression_if_true : expression_if_false;)


#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    n % 2 == 0 ? printf("%d is Even number",n) : printf("%d is Odd number",n); //ternary op method (in short if else condition in one line)
    return 0;
}
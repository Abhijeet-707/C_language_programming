// boolean means true or false but true = 1 and false = 0
//Example : 

#include<stdio.h>
int main(){
    int x=3,y,z; //here y and z are null
    y=x=10; // y = 10 , x = 10(update value)
    z = x>10; // z = 10>10 is false therefore 
    
    printf("x=%d , y=%d , z=%d",x,y,z); //output is x=10 , y=10 , z=0
    return 0;
}
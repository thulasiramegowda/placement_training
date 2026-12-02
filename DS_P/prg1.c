/*Problem: Create an integer variable x = 25. 
Create a pointer p that stores its address. 
Use the pointer to change x to 100. 
Print the final value of x.
*/
#include<stdio.h>
int main(){
    int x=25;
    int *p=&x;
    *p=100;
  printf("%d",x);
    return 0;
}
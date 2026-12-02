/*Write a C program:
1. Declare int a = 25.
2. Create an integer pointer p.
3. Create a double pointer q.
4. Use q to change a to 200.
5. Print a, *p and **q
*/
#include<stdio.h>
int main(){
    int a=25;
    int *p=&a;
    int **q=&p;
    **q=200;
    printf("%d %p %p",a,(void *)p,(void *)q);
    return 0;
}
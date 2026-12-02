/*Write a program that:
1. Declares an integer variable a = 50.
2. Creates a NULL integer pointer.
3. Assigns the address of a to that pointer.
4. Checks whether the pointer is NULL.
5. If it isn't NULL, prints the value using dereferencing.
Hint: Use if(p == NULL) and else.
*/
#include<stdio.h>
int main(){
    int a=50;
    int *ptr=NULL;
    ptr=&a;
    if(ptr==NULL){
        printf("Ptr is a null pointer.\n");
        return 0;
    }
    else{
        printf("%d\n",*(int *)ptr);
        printf("%p",(void *)ptr);
    }
    return 0;
}
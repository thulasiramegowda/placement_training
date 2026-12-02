/*Write a C program that:
1. Creates an array {10, 20, 30, 40, 50}.
2. Creates a pointer pointing to the first element.
3. Uses pointer arithmetic to print all array elements.
4. Prints them in reverse order using pointer arithmetic.
*/
#include<stdio.h>
int main(){
    int arr[]={10, 20, 30, 40, 50};
    int *p=arr;
    printf("Direct printing\n");
    for(int i=0;i<5;i++){
        printf("%d\n",*(p+i));
    }
    printf("Reverse printing\n");
   p = &arr[4];
    for(int i=0; i<5; i++){
    printf("%d\n", *(p-i));
    }
    return 0;
}
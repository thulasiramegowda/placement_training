/*Write a C program that:
1. Asks the user to enter n.
2. Allocates memory for n integers using malloc().
3. Reads n integers.
4. Calculates their sum.
5. Prints the sum.
6. Frees the allocated memory.
*/
#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("Enter n:");
    scanf("%d",&n);
     int *p = malloc(n*sizeof(int));
      if (p == NULL) {
        printf("Memory allocation failed");
        return 1;
    }
    for(int i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum= sum + p[i];
    }
    printf("sum=%d",sum);
    free(p);
    return 0;
}
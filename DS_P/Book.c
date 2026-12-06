#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct{
    char name[20];
    int year;
}publisher;

typedef struct{
    int ID;
    char title[20];
    float price;
    publisher pub;
}Book;

void printallbook(Book b[],int n){
    printf("\nBOOK DETAILS\n");
    for(int i=0;i<n;i++){
      printf("ID:%d\nTitle:%s\nPrice:%.2f\nName:%s\nyear:%d\n",
            b[i].ID,b[i].title,b[i].price,b[i].pub.name,b[i].pub.year);
    }
}
 Book *findmax(Book b[],int n){
     Book *p = &b[0];
     for(int i=1;i<n;i++){
         if(b[i].price > p->price){
             p=&b[i];
         }
     }
     return p;
 }

Book *findmin(Book b[],int n){
     Book *p = &b[0];
     for(int i=1;i<n;i++){
         if(b[i].price < p->price){
             p=&b[i];
         }
     }
     return p;
 }

int main(){
    int n;
    printf("Enter n:");
    scanf("%d",&n);
    Book *b=malloc(n * sizeof(Book));
    if(b==NULL){
        return 1;
    }
    for(int i=0;i<n;i++){
        printf("\nEnter Book %d details:",i+1);
        printf("\nEnter Book %d ID:",i+1);
        scanf("%d",&b[i].ID);
         printf("Enter Book %d Title:",i+1);
        scanf("%s",b[i].title);
         printf("Enter Book %d Price:",i+1);
        scanf("%f",&b[i].price);
         printf("Enter Book %d Publiser name:",i+1);
        scanf("%s",b[i].pub.name);
         printf("Enter Book %d Published year:",i+1);
        scanf("%d",&b[i].pub.year);
    }
   printallbook(b,n);
    Book *max = findmax(b,n);
printf("\nmax book details:\n");  printf("ID:%d\nTitle:%s\nPrice:%.2f\nName:%s\nyear:%d\n",max->ID,max->title,max->price,max->pub.name,max->pub.year);

    Book *min = findmin(b,n);
    printf("\nmin book details:\n");  
 printf("ID:%d\nTitle:%s\nPrice:%.2f\nName:%s\nyear:%d\n",min->ID,min->title,min->price,min->pub.name,min->pub.year);

    free(b);
    return 0;
    
}
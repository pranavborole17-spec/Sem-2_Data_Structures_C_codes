#include<stdio.h>
#include<string.h>
int main(){

    struct book{
        char name[30];
        int price;
        int noofpgs;
    }book1;

    strcpy(book1.name,"harrypotter rise of dragons");
    book1.price = 300;
    book1.noofpgs = 600;

    printf("%s\n",book1.name);
    printf("%drupees",book1.price);
}
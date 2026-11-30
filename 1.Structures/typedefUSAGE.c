#include<stdio.h>
#include<string.h>
int main(){

    typedef struct students{
        int rollno;
        char name[50];
        int marks;
    }std;
//Because of typedef, this line means:

//“From now on, std can be used instead 
//of struct students.”

    std a;
    std b;
    std c;
    
    a.rollno = 23;
    strcpy(c.name,"Bhosari");

    printf("%s",c.name);




    return 0;
}
#include<stdio.h>
#include<string.h>
typedef struct pokemon{

    int hp;
    int attack;
    char name[20];
}pokemon;

int main(){
pokemon pikachu;
//int *x -> just like this
pikachu.attack = 100;
pikachu.hp = 450;
strcpy(pikachu.name,"PIKACHU"); 
pokemon *x = &pikachu;
printf("%d", *x);  //it will print hp why so?think abt it.



return 0;    
}
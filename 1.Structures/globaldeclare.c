#include<stdio.h>
#include<string.h>

typedef struct pokemon{
    int hp;
    int attack;
    char name[20];

}pokemon;

void func(pokemon y){

    printf("%d\n",y.hp);
    
    return ;
}
void change(pokemon x){

    x.hp = 100;
    x.attack = 200;
    strcpy(x.name,"THE GOD PIKACHU");

    return;
}
int main(){

    pokemon pikachu; // same as int x;
    pikachu.hp = 200;
    pikachu.attack = 240;
    strcpy(pikachu.name,"PIKACHU");
    
    func(pikachu);
    change(pikachu);
    
    printf("%s\n",pikachu.name);
    printf("%d\n",pikachu.hp);
    printf("%d",pikachu.attack);
    return 0;
}
//key learning structures are passed by VALUE
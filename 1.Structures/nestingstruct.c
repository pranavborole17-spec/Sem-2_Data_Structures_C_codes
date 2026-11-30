#include<stdio.h>
#include<string.h>
int main(){

    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[23];
    }pokemon;
    // typedef struct legendarypokemon{
    //     int hp;
    //     int speed;
    //     int attack;
    //     char tier;   
    //     char name[23];
    //     char ability[20];
    // };
    typedef struct legendarypokemon{
        pokemon normal;
        char ability[20];
    }legendarypokemon;
    
    legendarypokemon arcius;
    strcpy(arcius.ability,"psychic");
    arcius.normal.hp = 1000;
    strcpy(arcius.normal.name,"ARCIUS");
    arcius.normal.attack = 200;
    arcius.normal.tier = 'A';

    typedef struct godpokemon{
        legendarypokemon legit;
        int specialattack;
    }godpokemon;

    godpokemon pikachu;
    strcpy(pikachu.legit.ability,"SHOCK");
    pikachu.specialattack = 3000;
    pikachu.legit.normal.speed = 20;
    return 0;
}
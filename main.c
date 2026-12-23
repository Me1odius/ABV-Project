//
//  main.c
//  ABV
//
//  Created by Volodymyr Horiainov on 17.12.26.
//

#include <stdlib.h>
#include <stdio.h>
#include "game.h"

int main(int argc, const char * argv[]) {
   /*
    struct character player_1 = characters[PALADIN];
    struct character player_2 = characters[MAGE];
    struct character player_3 = characters[DUELIST];
   */ 
    //The PLAYERS
    struct character p1 = {.C_name = "Lancelot", .lv = 1, .character_id = PALADIN};
    role_choice(&p1);
    printf("Name:   %s \n"
           "Level:  %d \n"
           "HP:     %d \n"
           "Speed:  %d \n \n", p1.C_name, p1.lv, p1.hp, p1.spd);

    struct character p2 = {.C_name = "Morgan", .lv = 1, .character_id = MAGE};
    role_choice(&p2);
    printf("Name:   %s \n"
           "Level:  %d \n"
           "HP:     %d \n"
           "Speed:  %d \n \n", p2.C_name, p2.lv, p2.hp, p2.spd);

    struct character p3 = {.C_name = "Arthur", .lv = 1, .character_id = DUELIST};
    role_choice(&p3);
    printf("Name:   %s \n"
           "Level:  %d \n"
           "HP:     %d \n"
           "Speed:  %d \n \n", p3.C_name, p3.lv, p3.hp, p3.spd);

    struct character e1 = {.C_name = "Ghoul" , .lv = 1, .character_id = UNDEAD};
    role_choice(&e1);
    printf("Name:   %s \n"
           "Level:  %d \n"
           "HP:     %d \n"
           "Speed:  %d \n \n", e1.C_name, e1.lv, e1.hp, e1.spd);

    struct character e2 = {.C_name = "Ratava" , .lv = 1, .character_id = ELEMENTAL};
    role_choice(&e2);
    printf("Name:   %s \n"
           "Level:  %d \n"
           "HP:     %d \n"
           "Speed:  %d \n \n", e2.C_name, e2.lv, e2.hp, e2.spd);

    struct character e3 = {.C_name = "Cerberus" , .lv = 1, .character_id = NIMBLE};
    role_choice(&e3);
    printf("Name:   %s \n"
           "Level:  %d \n"
           "HP:     %d \n"
           "Speed:  %d \n \n", e3.C_name, e3.lv, e3.hp, e3.spd);

    return EXIT_SUCCESS;
}

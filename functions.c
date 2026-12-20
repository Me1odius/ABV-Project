//
//  functions.c
//  ABV
//
//  Created by Volodymyr Horiainov on 17.12.26.
//

#include "functions.h"
#include <stdio.h>


// Attack Function
void attack(struct character *attacker, struct character *target)
{
    int damage = attacker->dmg;
    // adjusting damage depending on whether the target is defending
    if (target->defending == 1)
       {
           damage = damage / 2;
           target->defending = 0;
       }

    
    target->hp -= damage;
    if (target->hp < 0)
    {
        target->hp = 0;
    }

    printf("%s greift %s an!\n", attacker->C_name, target->C_name);
    printf("%s erleidet %d Schaden!\n", target->C_name, attacker->dmg);
    printf("%s hat noch %d HP.\n", target->C_name, target->hp);
}

// Defend Function

void defend(struct character *character)
{
    printf("%s geht in Verteidigungsstellung!\n", character->C_name);

    character->defending = 1;
}

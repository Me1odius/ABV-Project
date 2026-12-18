//
//  functions.c
//  ABV
//
//  Created by Volodymyr Horiainov on 17.12.26.
//

#include "functions.h"

void attack(struct character *attacker, struct character *target)
{
    target->hp -= attacker->dmg;

    if (target->hp < 0)
    {
        target->hp = 0;
    }

    printf("%s greift %s an!\n", attacker->C_name, target->C_name);
    printf("%s erleidet %d Schaden!\n", target->C_name, attacker->dmg);
    printf("%s hat noch %d HP.\n", target->C_name, target->hp);
}

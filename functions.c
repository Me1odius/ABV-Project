//
//  functions.c
//  ABV
//
//  Created by Volodymyr Horiainov on 17.12.26.
//

#include "functions.h"
#include <stdio.h>
#include "game.h"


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

// Duelist MT-Attack
void multi_target_attack(
    struct character *attacker,
    struct character enemies[],
    int enemy_count
) {
    if (attacker->abilities[MULTI_TARGET] == 0) {
        printf("%s kann nicht mehrere Gegner gleichzeitig angreifen!\n", attacker->name);
        return;
    }

    int damage = attacker->damage;

    printf("%s führt einen Flächenangriff aus!\n", attacker->name);

    for (int i = 0; i < enemy_count; i++) {

        if (enemies[i].hp > 0) {

            enemies[i].hp -= damage;

            if (enemies[i].hp < 0) {
                enemies[i].hp = 0;
            }

            printf("%s erleidet %d Schaden. Verbleibende HP: %d\n",
                   enemies[i].name, damage, enemies[i].hp);

            damage /= 2;
        }
    }
}

// Duelist Delayed Attack
void delayed_attack {
    if (attacker->abilities[DELAYED_ATTACK] == 0) {
        printf("%s kann keinen verzögerten Angriff ausführen!\n", attacker->name);
        return;
    }

    attack->active = 1;
    attack->damage = attacker->damage * 2;
    attack->turns_remaining = 1;

    attacker->damage /= 2;

    printf("%s bereitet einen verzögerten Angriff vor!\n", attacker->name);
    printf("Angriffsschaden: %d\n", attack->damage);
    printf("Normaler Schaden reduziert auf: %d\n", attacker->damage);
};

void execute_delayed_attack{
    if (attack->active == 0) {
        return;
    }

    attack->turns_remaining--;

    if (attack->turns_remaining <= 0) {

        if (target->hp > 0) {

            target->hp -= attack->damage;

            if (target->hp < 0) {
                target->hp = 0;
            }

            printf("Der verzögerte Angriff trifft %s und verursacht %d Schaden!\n",
                   target->name, attack->damage);
        }

        attack->active = 0;
    }
}

//
//  functions.h
//  ABV
//
//  Created by Volodymyr Horiainov on 17.12.26.
//

#ifndef functions_h
#define functions_h

#include "game.h"
// basic Attack
void attack(struct character *attacker, struct character *target);

// basic Defence
void defend(struct character *character);

// Duelist Multi-Target Attack
void multi_target_attack(
    struct character *attacker,
    struct character enemies[],
    int enemy_count
);

// Duelist delayed Attack
struct pending_attack {
    int active;
    int damage;
    int turns_remaining;
};

void delayed_attack(
    struct character *attacker,
    struct pending_attack *attack
);

void execute_delayed_attack(
    struct pending_attack *attack,
    struct character *target
                            );
#endif /* functions_h */

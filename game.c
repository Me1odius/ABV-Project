
#include <stdio.h>
#include "game.h"

// Decision function
int decision(void)
{
    char input;

    printf("Choose your action:\n");
    printf("1 - Attack\n");
    printf("2 - Use Skill\n");
    printf("3 - Defend\n");

    scanf(" %c", &input);

    switch (input)
    {
        case '1':
            printf("You have chosen ATTACK\n");
            return 1;

        case '2':
            printf("You have chosen to use SKILL\n");
            return 2;

        case '3':
            printf("You have chosen to DEFEND\n");
            return 3;

        default:
            printf("Invalid choice!\n");
            return 0;
    }
}

// Spell selection function
int skill(void)
{
    char input;

    printf("Choose your spell:\n");
    printf("1 - Spell 1\n");
    printf("2 - Spell 2\n");
    printf("3 - Spell 3\n");

    scanf(" %c", &input);

    switch (input)
    {
        case '1':
            printf("You have chosen Spell 1\n");
            return 1;

        case '2':
            printf("You have chosen Spell 2\n");
            return 2;

        case '3':
            printf("You have chosen Spell 3\n");
            return 3;

        default:
            printf("Invalid choice!\n");
            return 0;
    }
}

const struct character characters[] = {
    [PALADIN] = {"Paladin", 1, 1, 1, 1, {0, 0}}, // tbd
    [MAGE] = {"Mage", 1, 1, 1, 1, {0, 0}}, // tbd
    [DUELIST] = {"Duelist", 1, 150, 30, 20, {1, 1}}
};

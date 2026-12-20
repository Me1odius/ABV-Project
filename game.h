
#ifndef GAME_H
#define GAME_H


// Structure for character
struct character
{
    char C_name[8];       // Character name
    int lv;               // Level
    int hp;               // Health points
    int spd;              // Speed
    int dmg;              // Base attack damage
    char Spell[3][30];    // Three spells, max. 29 characters each
    int defending;        // 1 for defending, 0 otherwise
};

// Structure for stage
struct stage
{
    char St_name[30];     // Stage name
};

// Structure for spell
struct spell
{
    char Sk_name[30];     // Skill name
    int amount;           // Amount of healing or damage
};

// Function declarations
int decision(void);
int skill(void);

#endif

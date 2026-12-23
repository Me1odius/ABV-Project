
#ifndef GAME_H
#define GAME_H


// Structure for character

enum character_ability{
    MULTI_TARGET,
    DELAYED_ATTACK,
    ABILITY_COUNT // IMPORTANT: all the new abilitites have to be put before the Count, so that the sequence remains intact
    //tbd
}; // enum with characters' special abilities

struct character
{
    char C_name[8];       // Character name
    int lv;               // Level
    int hp;               // Health points
    int spd;              // Speed
    int dmg;              // Base attack damage
    char Spell[3][30];    // Three spells, max. 29 characters each
    int defending;        // 1 for defending, 0 otherwise
    int abilities[ABIITY_COUNT]; // array of ones and zeroes switching all the abilities on or off for each character
};

enum character_id {
    PALADIN,
    MAGE,
    DUELIST
};

extern const struct character characters[];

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

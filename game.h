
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

    enum {                // Bao: I put this role enumn inside the this struct for better accessibility
    PALADIN,
    MAGE,
    DUELIST,
    UNDEAD,
    ELEMENTAL,
    NIMBLE
    }character_id;
    //int abilities[ABIITY_COUNT]; // array of ones and zeroes switching all the abilities on or off for each character     Bao: it has an error temporary outcomment
};


/*
const char *role_name(struct character *c)
{
    switch(c->character_id)
    {
        case PALADIN:   return "Paladin";
        case MAGE:      return "Mage";
        case DUELIST:   return "Duelist";
        default:        return "Unknown";
    }
}

Bao: outcomment does not work
*/

// extern const struct character characters[];

void role_choice(struct character *c)
{
    switch(c->character_id)
    {
        case PALADIN:
            c->hp   = 100;
            c->dmg  = 10;
            c->spd  = 4;
            break;
        case MAGE:
            c->hp   = 80;
            c->dmg  = 5;
            c->spd  = 5;
            break;
        case DUELIST:
            c->hp   = 90;
            c->dmg  = 15;
            c->spd  = 6;
            break;  
            
        case UNDEAD:
            c->hp   = 20;
            c->dmg  = 5;
            c->spd  = 1;
            break;
        case ELEMENTAL:
            c->hp   = 30;
            c->dmg  = 10;
            c->spd  = 2;
            break;
        case NIMBLE:
            c->hp   = 30;
            c->dmg  = 7;
            c->spd  = 3;
            break;

    }
}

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

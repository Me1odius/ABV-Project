#include <stdio.h>

//Stucture/"Class" for character
struct character        
{
    char C_name[8];     //Character name max. 8 words
    int lv;             //Level
    int hp;             //Heath Point
    int spd;            //Speed
    int dmg;            //Damage deal for base attack
    char Spell[3][30]   //Spell from charaters. An array of 3 names and max. 30 words each
};

//Structure for Stage
struct stage            
{
    char St_name[30];   //Stage Name
    //Maybe we can do that in this struct we add the picture in as stage??
};

//Structure for Spell
struct spell
{
    char Sk_name[30];   //Skill name with 30 words
    int amount;         //The amount for either healing or damage
};

//Decision function
int decision()
{
    char input;
    scanf("%c", &input);            //Placeholder for input
    switch (input)
    {
        case 1:
            printf("You have chosen ATTACKv \n");
            return(1);
        case 2:
            printf("You have chosen use SKILL \n");
            return(2);
        case 3:
            printf("You have chosen to DEFEND \n");
            return(3);
    }
}

//Spell function
int skill()
{
    char input;
    scanf("%c", &input);           //Placeholder for input
    switch (input)
    {
        case 1:
            printf("You have chosen Spell  \n");       //Place holders for skills

            return(1);
        case 2:
            prinft("You have choosen Spell  \n");

            return(2);
        case 3:
            printf("You have choosen Spell  \n");

            return(3);
    }     
}


int main()
{
    printf("Hello World! \n");
    return 0;
}
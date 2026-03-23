#include <iostream>

int welcome()
{
    int eingabe;
    std::cout<<"Welcome to Fightclub! To play local multiplayer, type 1! To play against the Computer, type 2!"<<std::endl;
    std::cin>>eingabe;
    while(eingabe != 2 && eingabe != 1){
        std::cout<<"Invalid Input. Please try again.";
    std::cin>>eingabe;
    }
    return eingabe;
}

void character_input() {
    int eingabe;
    std::cout<<"To choose a premade character, enter 1. To create your own character, enter 2."<<std::endl;
    std::cin>>eingabe;
    while(eingabe != 1 && eingabe != 2) {
        std::cout<<"Invalid Input. Please try again.";
        std::cin>>eingabe;
    }
    if (eingabe == 1) {
        select_character();
    }
    else if (eingabe == 2) {
        create_character();
    }
}

int abilityselect(int chosen) {
    int eingabe;
    std::cout<<"Select an ability for your new character."<<std::endl;
    if(chosen != 1) {
        std::cout<<"1 - Punch: Deal 10 damage to your opponent. Simple but reliable."<<std::endl;
    }
    if (chosen != 2) {
        std::cout<<"2 - Heal: Restore 5-15 hitpoints at random."<<std::endl;
    }
    if (chosen != 3) {
        std::cout<<"3 - Fireball: Deal 15 Damage to your opponent, but risk burning yourself as well."<<std::endl
    }
    if (chosen != 4) {
        std::cout<<"4 - Fortify: Take less Damage the next two turns."<<std::endl;
    }
    if (chosen != 5) {
        std::cout<<"5 - Poison Dart: Poison your opponent for the next 1-5 turns, inflicting 3 damage per turn."<<std::endl;
    }
}

void select_character() {
    int eingabe;

}

void create_character() {
    int ability1 = abilityselect(0);
}



int main() {
    int eingabe = welcome();
    if (eingabe == 1) {
        bool multiplayer = true;
    }
    else {
        bool multiplayer = false;
    }
    character_input();





    return 0;
}
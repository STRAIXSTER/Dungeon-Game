#include <iostream>
#include <string>
#include<ctime>

void slime();
void goblin();
void player(int PlayerClass);



int main (){
    srand(time(NULL));

    std::string play;
    char choice;
 
std::cout << "........................................................................................." << '\n';
std::cout << "..##........#....#...#......#........###.......#...........#..........#####....#......#.." << '\n';
std::cout << "..#..#......#....#...#.#....#.......#..........#...........#.........#.....#...#.#....#.." << '\n';
std::cout << "..#....#....#....#...#...#..#.......#.......#######.....#######......#.....#...#...#..#.." << '\n';
std::cout << "..#..#......#....#...#....#.#.......#..........#...........#.........#.....#...#....#.#.."<< '\n';
std::cout << "..##........ ####....#.....#.........###.......#...........#..........####.....#......#.." << '\n';
std::cout << "........................................................................................." << '\n';
std::cout <<   "                           .... PRESS ANY KEY TO START ...." << '\n';


        
    std::getline(std::cin, play);
    if (play == "no" || play == "quit" || play == "q") {
        std::cout << "SHUTTING DOWN...";
        return 0;
    } else {
        std::cout << "Starting game..." << '\n';
        std::cout << "..." << '\n';
        std::cout << "..." << '\n';
    }

    std::string name;
    int PlayerClass;

    std::cout << "Enter your name : " << '\n';
    std::cin >> name; 

    //this is a weird command , idk how but IT JUST WORKS
    for (char &c : name)
    c = std::toupper((unsigned char)c);

        //Profanity filter
    if (name == "NIGGER"|| name == "FAGGOT"|| name == "BITCH"|| name ==  "NIGGA"){
        std::cout << "Watch yo' profanity !";
        return 0;
    }

    else{
        std::cout << "Hello, " << name << " !"<< '\n';
    }

    do{
        std::cout << "Please chose your class : " << '\n';
    std::cout << " Knight (type 0) : " << '\n';
    std::cout << " Archer (type 1): " << '\n';
    std::cout << " Wizard (type 2): " << '\n';

  std::cin >> PlayerClass;

    }while(!PlayerClass == 1 && !PlayerClass == 0 && !PlayerClass == 2 );

    switch(PlayerClass){
        case 0: player(PlayerClass);
            break;
        case 1: player(PlayerClass);
            break;
        case 2: player(PlayerClass);
            break;
        default : std::cout << "Your class is invalid !" << '\n';
            return 0;
    }

    std::cout << "Where would you like to go ? Cave (C) or Forest ?" << '\n';

    //You are in your home town
    char location = 'V';

    std::cin >> location;
    location = toupper(location);

    switch(location){
        case 'C' : goblin();
            break;
        case 'F' : slime();
            break;
        case 'V': std::cout << "You left the adventurer life and returned back to your ma. " << '\n';
        std::cout << "Your pa is dissapointed :( " << '\n';
            break;
        default : std::cout << "That is not available ! " << '\n';
    }


    if(slime)



    return 0;
} 

 void slime(){
    bool alive = true;

    srand (time(NULL));
    int xp = rand() % 5 + 1;
    int gold = rand() % 10+  1;


    int health = 10;
    int attack =2;


    if(health > 0){
std::string slime_alive = R"(
   _____
  /     \
 |  o o  |
 |   ∆   |
  \_____/
)";

    }
else if(health <= 0){
    std::string slime_dead = R"(
   _____
  /     \
 | x   x |
  \__-__/
)";

    std::cout << "You defeated the slime !" <<'\n';
    std::cout << "You earned " << xp << "xp and "<< gold << "gold "<<'\n';
    bool alive = false;

}
    
}

void goblin(){
    bool alive = true;

    int xp = rand() % 15 + 1;
    int gold = rand() % 30 +  1;

    int action = rand() % 3 + 1;
    int move = 0;

    int health = 5;
    int attack = 10;

        do{std::cout << "A goblin jumps from a bush and blocks your path !" << '\n';

    std::cout << ".-." << '\n';
    std::cout << "(o_o)" << '\n';
    std::cout << "/|_|\\" << '\n';
    std::cout <<  "/ \\" << '\n';

    switch(action){
        case 1 : std::cout << "He stung you with a spear !" << '\n';
            break;
        case 2 : std::cout << "He hit you with a rock!" << '\n';
            break;
        case 3 :
            break;
        default : std::cout << "He missed..." << '\n';
    }


    }while(health > 0); 


    if(health <= 0){
         std::cout << "x_x" << '\n';
        std::cout <<  "/|\\" << '\n';
        std::cout << "_/ \\_" << '\n';
    std::cout << "You defeated the goblin !" <<'\n';
    std::cout << "You earned " << xp << "xp and "<< gold << "gold "<<'\n';
    bool alive = false;

    }

}

void player(int PlayerClass){
    int health = 0;
    int damage = 0;
    
    if (PlayerClass == 0 ){
        std::string title = "Knight";
        int health = 20;
        int damage = 2;
        std:: cout << " Valiant, " << title << " and you have the following : a longsword and a heavy armor. " << '\n';
        std:: cout << " Health : " << health << '\n';
        std:: cout << " Damage : " << damage << '\n';
    }

    else if (PlayerClass == 1 ){
        std::string title = "Archer";
        int health = 15;
        int damage = 4;
        std:: cout << " Sly, " << title << " and you have the following :  a wooden bow with iron aeeows and leather armor. " << '\n';
        std:: cout << " Health : " << health << " you have the following : " << '\n';
        std:: cout << " Damage : " << damage << " you have the following : " << '\n';
    }

    else if (PlayerClass == 2 ){
        std::string title = "Wizard";
        int health = 5;
        int damage = 10;
        std:: cout << " Wise, " << title << " and you have the following : a wooden staff with a fire rune and your fragile silk robe. " << '\n';
        std:: cout << " Health : " << health << '\n';
        std:: cout << " Damage : " << damage << '\n';
    }


}
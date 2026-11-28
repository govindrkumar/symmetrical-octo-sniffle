#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <cctype>

int cscore = 0;
int mscore = 0;


void rps(){
    std::vector<std::string> choices = {"rock","paper","scissors"};
    std::string mchoice;

    // writing random algorithm
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0, choices.size() - 1);
    int randomIndex = dist(gen);

    // now design
    std::string rock = R"(
    _______
---'   ____)
      (_____)
      (_____)
      (____)
---.__(___)

    )";

    std::string paper = R"(
    _______
---'   ____)____
          ______)
          _______)
         _______)
---.__________)

    )";

    std::string scissors = R"(
    _______
---'   ____)____
          ______)
       __________)
      (____)
---.__(___)

    )";


    

    // adding error tolerance
    bool xstolerance = true;
    do {
        std::cout << "Enter Your Choice (rock, paper, scissors) : ";
        std::cin >> mchoice;

        // to convert user entered text to lowercase
        std::transform(mchoice.begin(),mchoice.end(), mchoice.begin(), ::tolower);
        std::cout << "You choose : " << mchoice << std::endl;
        if (mchoice == "rock"){
            std::cout << rock << '\n';
            xstolerance = false;
        } else if (mchoice == "paper"){
            std::cout << paper << '\n';
            xstolerance = false;
        } else if (mchoice == "scissors"){
            std::cout << scissors << '\n';
            xstolerance = false;
        } else {
            std::cout << "Knew it! You can't follow a simple instruction." << '\n';
            std::cout << "Try again!" << std::endl;
            xstolerance = true;
        }
    } while (xstolerance);


    std::cout << "----------------------------------------------" << std::endl;
    std::string ctchoice = choices[randomIndex];

    std::cout << "Computer chooses : " << ctchoice << std::endl;
    if (ctchoice == "rock"){
        std::cout << rock << '\n';
    } else if (ctchoice == "paper"){
        std::cout << paper << std::endl;
    } else{
        std::cout << scissors << std::endl;
    }

    std::cout << "----------------------------------------------" << std::endl;

    // game design
    if (ctchoice == mchoice){
        std::cout << "Game Draw!" << '\n';
        std::cout << mscore << "-" << cscore << std::endl;
    } else if (ctchoice == "rock" && mchoice == "scissors"){
        std::cout << "Computer Wins!" << '\n';
        cscore++;
        std::cout << mscore << "-" << cscore << std::endl;
    } else if (ctchoice == "scissors" && mchoice == "paper"){
        std::cout << "Computer Wins!" << '\n';
        cscore++;
        std::cout << mscore << "-" << cscore << std::endl;
    } else if (ctchoice == "paper" && mchoice == "rock"){
        std::cout << "Computer Wins!" << '\n';
        cscore++;
        std::cout << mscore << "-" << cscore << std::endl;
    }else{
        std::cout << "Man Wins!" << '\n';
        mscore++;
        std::cout << mscore << "-" << cscore << std::endl;

        }
}

int main(){
    std::cout << R"(
 ____  ____  ____    ____                                 
|  _ \|  _ \/ ___|  |  _ \ _   _ _ ____      ____ _ _   _ 
| |_) | |_) \___ \  | |_) | | | | '_ \ \ /\ / / _` | | | |
|  _ <|  __/ ___) | |  _ <| |_| | | | \ V  V / (_| | |_| |
|_| \_\_|   |____/  |_| \_\\__,_|_| |_|\_/\_/ \__,_|\__, |
                                                    |___/ 
    )" << '\n';
    std::cout << "Welcome to Rock-Paper-Scissors" << '\n';

    bool statef = true;
    while (statef){
        std::cout << "Choose your favourite mode:" << std::endl;
        std::cout << "1. Best of three" << std::endl;
        std::cout << "2. Best of five" << std::endl;
        std::cout << "3. exit (type exit)" << std::endl;

        // resetting before the start of game
        cscore = 0;
        mscore = 0;

        std::string tchoice;
        std::cout << "Enter : ";
        std::cin >> tchoice;

        if (tchoice == "1"){
            int i = 3;
            do {
                rps();
                i--;

                
                if (cscore == 2){
                        std::cout << "Computer won this series!" << std::endl;
                        break;
                    }
                if (mscore == 2){
                        std::cout << "Man won ths series!" << std::endl;
                        break;
                    }
                }
            while (i>0);

            if (cscore == mscore){
                std::cout << "Game Ended in Draw!" << std::endl;
            } else if (cscore > mscore){
                std::cout << "Computer Won! Let's the binary starfall begin!" << std::endl;
            } else {
                std::cout << "Man Wins! David vs Goliath moment...." << std::endl;
            }
        }

        else if (tchoice == "2"){
            int x = 5;
            do {
                rps();
                x--;
                
                if (cscore == 3){
                        std::cout << "Computer won this series!" << std::endl;
                        break;
                    }
                    if (mscore == 3){
                        std::cout << "Man won ths series!" << std::endl;
                        break;
                    }
                
            }
            while (x>0);

            if (cscore == mscore){
                std::cout << "Game Ended in Draw!";
            } else if (cscore > mscore){
                std::cout << "Computer Won! Let's the binary starfall begin!" << std::endl;
            } else {
                std::cout << "Man Wins! David vs Goliath moment...." << std::endl;
            }
        }
        else {
            statef = false;
        }
    }
}
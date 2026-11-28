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

    std::cout << "Enter Your Choice (rock, paper, scissors) : ";
    std::cin >> mchoice;

    // to convert user entered text to lowercase
    std::transform(mchoice.begin(),mchoice.end(), mchoice.begin(), ::tolower);
    std::cout << "You choose : " << mchoice;

    if (mchoice == "rock"){
        std::cout << rock << '\n';
    } else if (mchoice == "paper"){
        std::cout << paper << '\n';
    } else if (mchoice == "scissors"){
        std::cout << scissors << '\n';
    } else {
        std::cout << "Knew it! You can't follow a simple instruction." << '\n';
        std::cout << "Try again!" << std::endl;
    }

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

    rps();
}
#include <iostream>
#include <thread>
#include <chrono>
#include <random>
using namespace std;
using namespace std::chrono_literals;

int main () {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 3);
    
    cout << "Welcome to Rock, Paper, Scissors!\n";
    std::this_thread::sleep_for(2s);
    cout << "Would you like to know the rules?\n";
    std::this_thread::sleep_for(2s);
    cout << "Type y or n\n";
    char choice;
    cin >> choice;
    
    if (choice == 'y' || choice == 'Y') {
        cout << "Rock Paper Scissors is a hand game where two players form one of three shapes at the same time, it being Rock, Paper, or Scissors.\n";
        cout << "Rock crushes scissors, scissors cuts paper, and paper covers rock.\n";
        cout << "If both players choose the same shape, it's a tie and they try again.\n";
        cout << "Press Enter to continue...\n";
        cin.ignore();
        cin.get();
    }
    else {
        cout << "Alright!\n";
    }
    
    cout << "The game will be best out of 3.\n";
    std::this_thread::sleep_for(2s);
    cout << "You'll type 1-3 to choose your shape.\n";
    std::this_thread::sleep_for(2s);
    cout << "Rock being 1, Paper being 2, and Scissors being 3\n";
    std::this_thread::sleep_for(2s);
    cout << "Now that we got that out of the way...\n";
    std::this_thread::sleep_for(2s);
    cout << "LET'S ROCK!! XD\n";
    std::this_thread::sleep_for(2s);
    
    int player_score = 0;
    int computer_score = 0;
    int winning_score = 3;
    int player_choice;
    
    while (player_score < winning_score && computer_score < winning_score) {
        int computer_choice = dist(gen);
        
        while(true) {
            cout << "Choose your shape.\n";
            cin >> player_choice;
            
            switch (player_choice) {
                case 1:
                    std::this_thread::sleep_for(2s);
                    cout << "You chose Rock!\n";
                    break;
                case 2:
                    std::this_thread::sleep_for(2s);
                    cout << "You chose Paper!\n";
                    break;
                case 3:
                    std::this_thread::sleep_for(2s);
                    cout << "You chose Scissors!\n";
                    break;
                default:
                    std::this_thread::sleep_for(2s);
                    cout << "Invalid answer! Please enter a valid response.\n";
                    continue;
            }
            break;
        }
        
        std::this_thread::sleep_for(2s);
        cout << "Now it is time for the Computers turn!\n";
        std::this_thread::sleep_for(2s);
        cout << "The computer choose...\n";
        std::this_thread::sleep_for(4s);
        
        switch (computer_choice) {
            case 1:
                std::this_thread::sleep_for(2s);
                cout << "Computer chose Rock!\n";
                break;
            case 2:
                std::this_thread::sleep_for(2s);
                cout << "Computer chose Paper!\n";
                break;
            case 3:
                std::this_thread::sleep_for(2s);
                cout << "Computer chose Scissors!\n";
                break;
        }
        
        if (player_choice == computer_choice) {
            cout << "It is a tie!\n";
        }
        else if ((player_choice == 1 && computer_choice == 3) ||  // Rock beats Scissors
                 (player_choice == 2 && computer_choice == 1) ||  // Paper beats Rock
                 (player_choice == 3 && computer_choice == 2)) {  // Scissors beats Paper
            
            std::this_thread::sleep_for(2s);
            cout << "You won this round!\n";
            player_score++;
            std::this_thread::sleep_for(2s);
            cout << "Player has a score of " << player_score << "!\n";
        }
        else {
            std::this_thread::sleep_for(2s);
            cout << "Computer won this round!\n";
            computer_score++;
            std::this_thread::sleep_for(2s);
            cout << "Computer has a score of " << computer_score << "!\n";
        }
    }  
    
    if (player_score == winning_score) {
        cout << "YOU WIN THE GAME! CONGRATS!!!! :D\n";
    }
    else {
        cout << "COMPUTER WINS THE GAME! You lost..\n";
    }
    
    return 0;
}
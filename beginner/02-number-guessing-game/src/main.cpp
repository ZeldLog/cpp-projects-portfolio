#include <iostream>
#include "game.hpp"

int main() {
    int min {0};
    int max {100};
    int player_number {0};
    int guessed_value {number_between_interval(min,max)};
    int result_value {-1};

    std::cout << "Guess the number between 0 and 100" << '\n';

   while (true){
        std::cin >> player_number;
        result_value = number_choose(player_number,guessed_value);
        if(result_value == 0){
            break;
        }
        else if(result_value == -1){
            std::cout << "so low !" << '\n'; 
        }
        else{
            std::cout << "so hight !" << '\n'; 
        }
   }
    std::cout << "You Win !!!" << '\n';

    return 0;
}
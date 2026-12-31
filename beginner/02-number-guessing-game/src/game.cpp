#include "game.hpp"
#include <random>

int number_between_interval(int min, int max)
{
    std::random_device rd; // obtain a random number from hardware
    std::mt19937 gen(rd()); // seed the generator
    std::uniform_int_distribution<> distr(min, max); // define the range

    return distr(gen);
}

int number_choose(int value, int guessed)
{
    if(value > guessed){
        return 1;
    }
    else if(value < guessed){
        return -1;
    }

    return 0;

}


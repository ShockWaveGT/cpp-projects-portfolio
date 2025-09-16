#include <iostream>
#include <cstdlib> 
#include <ctime>
#include <cmath>

int main(int argc, char **argv)
{
    srand(time(0)); //initial seed
    int userResponse;
    std::cout << "Choose the max random number to roll \n";
    std::cin >> userResponse;
    std::cout << "\n";
	int randomNumber = rand() % userResponse;
    float thirtyPercent = userResponse *0.3;
    
        
    
    std::cout << "Guess the Number \n";
    std::cin >> userResponse;
    std::cout << "\n";
    
    while(randomNumber!=userResponse)
    {
        if(randomNumber < userResponse)
        {
            if((userResponse - randomNumber) < thirtyPercent)
            {
                std::cout << "The number is lower but you are close! \n";
                std::cin >> userResponse;
            }
            else
            {
                std::cout << "The number is lower \n";
                std::cin >> userResponse;
            }
        }
        else if (randomNumber > userResponse)
        {
            if((randomNumber - userResponse) < thirtyPercent)
            {
                std::cout << "The number is higher but you are close! \n";
                std::cin >> userResponse;
            }   
            else
            {
                std::cout << "The number is higher \n";
                std::cin >> userResponse;
            }
        
        };
    };
    
    if(randomNumber == userResponse)
    {
        std::cout << "Good job! That is the correct answer \n";
        std::cin >> userResponse;        
    };
    
	return 0;
}

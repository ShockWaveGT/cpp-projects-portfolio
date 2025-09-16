#include <iostream>
#include <cmath>

void Initialize();
void CalculateBMI(float heightIn, int weightIn);

int main()
{
	Initialize();
	return 0;
}

void Initialize()
{
    std::cout << "Write your height \n";
    float height;
    std::cin >> height;
    
    std::cout << "Write your weight \n";
    int weight;
    std::cin >> weight;
    
    CalculateBMI(height, weight);
};

void CalculateBMI(float heightIn, int weightIn)
{
    float BMI = weightIn / pow(heightIn, 2);
    //std::cout << "Your BMI is " << BMI << "\n";
    
    
    if(BMI<18.5)
    {
        std::cout << "Your BMI is: "<< BMI << " The Classification is inferior to the normal \n";
    }
    else if((BMI>18.5) && (BMI<25))
    {
        std::cout << "Your BMI is: "<< BMI << " The Classification is Normal \n";
    }
    else if (BMI>25)
    {
        std::cout << "Your BMI is: "<< BMI << " The Classification is superior to the normal \n";
    };
    
    std::cout << "This is the eol \n";
    int weight;
    std::cin >> weight;
};
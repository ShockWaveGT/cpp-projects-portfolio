#include <iostream>
#include <array>
#include <cmath>

using namespace std;

void Suma(int, int);
void HighestNumber(int[], int);
void LowestNumber(int[], int);

int main(int argc, char **argv)
{
    
    int numbers[] = {2, 5, 3, 7, 15, 12};
    
    int getArrayLength = sizeof(numbers) / sizeof(numbers[0]);
    HighestNumber(numbers, getArrayLength);
    LowestNumber(numbers, getArrayLength);
    
	return 0;
}

void Suma(int num1, int num2)
{
    int localtaskId;
    
    localtaskId = num1 + num2;
    
    cout << "Tu numero es: " << localtaskId << "\n";
}

void HighestNumber(int arrayIn[], int sizeArray)
{
    int highestNumber = arrayIn[0];
    
    for(int i = 0; i < sizeArray; i++)
    {
        highestNumber = max(highestNumber, arrayIn[i]);       
    };
    
    cout << "The highest number is: "<< highestNumber << "\n";
    
};

void LowestNumber(int arrayIn[], int sizeArray)
{
    int lowestNumber = arrayIn[0];
    
    for(int i = 0; i < sizeArray; i++)
    {
        lowestNumber = min(lowestNumber, arrayIn[i]);       
    };
    
    cout << "The lowest number is: "<< lowestNumber << "\n";
    
};
#include <chrono>
#include <ctime>
#include <iostream>
#include <thread>
#include <map>
#include <vector>

using namespace std;

void ShowGrid();
vector<string> NextVehicle(vector<string>);
vector<string> VehicleHandler(map<int, vector<string>>);

int main(int argc, char **argv)
{
    map<int, vector<string>> vehicles;
	
    int seconds = 60;
    vector<string> Car =  {"- - - - - | | - - - - - -\n",
                           "- - - - | - - | - - - - -\n",
                           "- - - | - - - - | - - - -\n",
                           "- - - | - - - - | - - - -\n",
                           "- - - | - - - - | - - - -\n",
                           "- - - - | | | | - - - - -\n",
                           "- - - - - - - - - - - - -\n"};
    
    vector<string> Formula = {"- - - - - | | - - - - - -\n",
                              "- - - - | | | | - - - - -\n",
                              "- - - - - | | - - - - - -\n",
                              "- - - - | | | | - - - - -\n",
                              "- - - - - | | - - - - - -\n",
                              "- - - | | | | | | - - - -\n",
                              "- - - - - - - - - - - - -\n"};

    vector<string> SuperCar = {"- - - | - - | - - | - - -\n",
                              "- - - | | | | | | | - - -\n",
                              "- - - - - - | - - - - - -\n",
                              "- - - - - | | | - - - - -\n",
                              "- - - - - | | | - - - - -\n",
                              "- - - | | | | | | | - - -\n",
                              "- - - - - - - - - - - - -\n"};
                        
    vehicles.emplace(1, Car);
    vehicles.emplace(2, Formula);
    vehicles.emplace(3, SuperCar);
    
    int mapMaxSize = 0;
    int nextPart = 0;
    auto nextVehicle = VehicleHandler(vehicles);

    while (seconds >= 10) 
    {
        if (nextPart == mapMaxSize)
        {
            cout << "- - - - - - - - - - - - -\n";
            nextVehicle = VehicleHandler(vehicles);
            mapMaxSize = nextVehicle.size();
            nextPart = 0;
        }
        
        if(nextPart < mapMaxSize)
        {
            cout << nextVehicle[nextPart];
            nextPart++;
        };

        this_thread::sleep_for(chrono::milliseconds(250));
        
        seconds--;
        
    };
    
    
	return 0;
}

vector<string> NextVehicle(vector<string> vectorIn)
{
    
    return vectorIn;
};

vector<string> VehicleHandler(map<int, vector<string>> vehiclesIn)
{
    int randomNumber = rand() % vehiclesIn.size() + 1;
    return NextVehicle(vehiclesIn[randomNumber]);
}

void ShowGrid()
{
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    printf("- - - - - - - - - - - - -\n");
    
};



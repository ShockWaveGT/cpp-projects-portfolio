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
                           "- - - - | | | | - - - - -\n"};
    
    vector<string> Formula = {"- - - - - | | - - - - - -\n",
                              "- - - - | | | | - - - - -\n",
                              "- - - - - | | - - - - - -\n",
                              "- - - - | | | | - - - - -\n",
                              "- - - - - | | - - - - - -\n",
                              "- - - | | | | | | - - - -\n"};
                        
    vehicles.emplace(1, Car);
    vehicles.emplace(2, Formula);
    
    
    
    int mapMaxSize = sizeof(Car) / sizeof(Car[0]);
    int nextPart = mapMaxSize;
    
    while (seconds >= 1) 
    {
        
        
        cout << Car[nextPart-mapMaxSize];
        
        
        this_thread::sleep_for(chrono::seconds(1));
        
        seconds--;
        mapMaxSize--;
    };
    
    //this_thread::sleep_for(chrono::seconds(1));
    
	return 0;
}



vector<string> NextVehicle(vector<string> vectorIn)
{
    /*int mapMaxSize = sizeof(vectorIn) / sizeof(vectorIn[0]);
    int nextPart = mapMaxSize;*/
    
    return vectorIn;
};

vector<string> VehicleHandler(map<int, vector<string>> vehiclesIn)
{
    int randomNumber = rand() % vehiclesIn.size();
    return NextVehicle(vehiclesIn[randomNumber]);
}
//hacer uno que vaya imprimiendo, que en base al total del largo imprima el vehiculo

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



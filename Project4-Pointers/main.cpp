#include <iostream>
#include <map>
#include <string>
using namespace std;    

enum ECompletionState{
    CREATED,
    STARTED,
    COMPLETED
    };

map<int, ECompletionState> taskInfo;
    
map<string , map<int, ECompletionState>> task;

ECompletionState completionState;
    

void ChooseAction(map<string , map<int, ECompletionState>>&); 
void ShowAllTasks(map<string , map<int, ECompletionState>>&); //
void SearchOrCreate(map<string , map<int, ECompletionState>>&, string);

int main ()
{

    task.insert({ "cama", {{1, ECompletionState::CREATED}} });
    
    //ShowAllTasks(&task);
    
    ChooseAction(task);
    
    return 0;    
}


void ChooseAction(map<string , map<int, ECompletionState>>& taskIn)
{
    cout << "Choose how to continue" << endl;
    cout << "1: Search or Create Task" << endl;
    cout << "2: Show All Tasks" << endl;
    cout << "3: Change Completion State" << endl;
    cout << "4: Shut Down Program" << endl;

    int keyIn;
    cin >> keyIn;
    
    
    switch(keyIn) {
        case 1:{
            cout << "Write which task to do you want to search information" << endl;
            string taskName;
            cin >> taskName;
            
            SearchOrCreate(taskIn, taskName);
            //ChooseAction(*taskIn);
            break;}
        case 2:{
            cout << "Searching all tasks information..." << endl;
            
            ShowAllTasks(taskIn);
            //ChooseAction(*taskIn);
            break;}
        case 3:{
            cout << "Write which task to do you want to change the Completion State" << endl;
            string taskName;
            cin >> taskName;
            
            cout << "Choose Completion State" << endl;
            cout << "1: Created" << endl;
            cout << "2: Started" << endl;
            cout << "3: Completed" << endl;

            int keyIn;
            cin >> keyIn;
            
            ECompletionState completionChoosed;
            switch(keyIn){
            case 1:{
                completionChoosed = ECompletionState::CREATED;
                break;}
            case 2:{
                completionChoosed = ECompletionState::STARTED;
                break;}
            case 3:{
                completionChoosed = ECompletionState::COMPLETED;
                break;}}
            
            for (auto& [taskId, completionStatus]: taskIn [taskName])
            {
                taskIn[taskName] = {{taskId, completionChoosed}};           
            };
            
            //ChooseAction(*taskIn);
            break;}
        case 4:{
        break;}};
        
};

void SearchOrCreate(map<string , map<int, ECompletionState>>& taskIn, string taskName)
{
    
    if(taskIn.contains(taskName) == 1)
    {
        for (auto& [taskId, completionStatus]: taskIn [taskName])
        {
            cout << "Numero de tarea es: " << taskId << "\n" << "La tarea esta completada: " << completionStatus << "\n";
        }

    }
    else
    {
        cout << "El mapa no contiene tu tarea, te la crearemos ahora" << endl;
        
        taskIn[taskName].insert({ taskIn.size(), ECompletionState::CREATED});
        SearchOrCreate(taskIn, taskName);
        cout << "\n";
        cout << "\n";

    }
        
}

void ShowAllTasks(map<string , map<int, ECompletionState>>& taskIn)//map<string , map<int, ECompletionState>>* taskIn
{
    
    //map<string , map<int, ECompletionState>> *task;
    for (auto& [taskVar, taskInfo]: taskIn)
    {
        cout << "Nombre de tarea " << taskVar << "\n";

        for (auto& [taskId, completionStatus]: taskInfo)
        {
            cout << "El numero de tarea es: " << taskId << "\n" << "La tarea esta completada: "<< completionStatus << "\n";
            cout << "\n";
            cout << "\n";
        }
    }
}

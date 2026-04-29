#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> tasks;
    
    cout << "Welcome to Task List Tool!" << endl;
    cout << endl;
    cout << "Menu Options:" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View Tasks" << endl;
    cout << "3. Remove Task" << endl;
    cout << "4. Quit" << endl;
    cout << endl;
    cout << "Task list system initialized and ready!" << endl;
    
    bool carryOn = true;

    while(carryOn){
        int option;
        cout << "Choose an option: ";
        cin >> option;

        if(option == 4){
            cout << "Thank you for using Task List Tool!";
            carryOn = false;
        }else if(option == 3){
            int taskToRemove;
            cin >> taskToRemove;
            taskToRemove = taskToRemove-1;
            if (taskToRemove >= 0 && taskToRemove < tasks.size()){
                cout << "Task \"" << tasks[taskToRemove] << "\" removed successfully!" << endl;
                tasks.erase(tasks.begin() + (taskToRemove));
                if(tasks.empty()){
                    cout << "No tasks remaining." << endl;
                }else{
                    cout << "Remaining Tasks:" << endl;
                    for (int i = 0; i < tasks.size();i++){
                        cout << i+1 << ". " << tasks[i] << endl;
                    }
                    
                }
                cout << "Total tasks: " << tasks.size() << endl;
            }else{
                cout << "Error: Invalid task number. Please enter a number between 1 and " << tasks.size() << "." << endl;
            }

        }else if(option == 2){
            if (tasks.size() > 0){
                cout << "Your Tasks:" << endl;
                for (int i = 0; i < tasks.size(); i++){
                    cout << i+1 << ". " << tasks[i] << endl;
                }
                cout << "Total tasks: " << tasks.size() << endl;
            }else{
                cout << "No tasks available." << endl;
            }

        }else if(option == 1){
            string task;
            cin.ignore();
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task \"" <<task << "\" added successfully!" << endl;
            cout << "Total tasks: " << tasks.size() << endl;  

        }else{
            cout << "Invalid choice. Please try again." << endl;
        }
    }
    
    return 0;
}

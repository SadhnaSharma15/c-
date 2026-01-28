// Simple to-do-list
#include<iostream>
#include<limits>

using namespace std;
class Task{
    private:
    string Taskname;
    string TaskDescription;
    string DueDate;
    bool Completed;         //NOTE: bool takes only 0 as false and any other number input as true 
    int countoftask=0;
    public:

    void input(){
        cout<<"Enter Task Name : ";
        getline(cin,Taskname);
        cout<<endl;
        cout<<"Enter Task Description : ";
        getline(cin,TaskDescription);
        cout<<endl;
        cout<<"Due Date of Task(yyyy-mm-dd) : ";
        getline(cin,DueDate);
        cout<<endl;
        cout<<"Is Task completed?";
        cin>>Completed;
        countoftask++;
        // Clear the input buffer before using getline again
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
    }
    
    void Display(){
        cout<<"----------------------------------------------------"<<endl;
        cout<<"Details entered :"<<endl;
        cout<<"Task: "<<Taskname<<endl;
        cout<<"Description: "<<TaskDescription<<endl;
        cout<<"DueDate: "<<DueDate<<endl;
        cout<<"Task completed or not?(Enter 0 if pending & 1 if completed) :"<<(Completed?"Completed":"Pending")<<endl;
        cout<<"No. of Tasks : "<<countoftask<<endl;
        cout<<"----------------------------------------------------"<<endl;
    } 
};
int main(){
    int option;
    cout<<"Choose any  option : "<<endl;
    cout<<"1.Add a Task"<<endl;
    cout<<"2.Display a Task"<<endl;
    cout<<"3.Exit"<<endl;
    cin>>option;
    Task t1;
    t1.input();
    t1.Display();
}
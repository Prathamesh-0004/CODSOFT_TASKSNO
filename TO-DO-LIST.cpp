#include<iostream>
#include<vector>
#include<string>
using namespace std;

struct task
{
    string description;
    bool completed;
};
vector<task>tasks;

void addtask()
{
    task newtask;
    cin.ignore();
    cout<<"Enter Task Description:";
    getline(cin, newtask.description);
    newtask.completed=false;
    task push_back(newtask);
    
    cout<<"Task Added Successfully\n";
}

void viewtasks()
{
    if(tasks.empty())
    {
        cout<<"No Task Available\n";
        return;
    }
    cout<<"\nYour Tasks\n";
    for(int i=0;i<tasks.size();i++)
    {
        cout<<i+1<<"."<<tasks[i].description;
        if(tasks[i].completed)
        cout<<"Completed\n";
        else
        cout<<"Pending\n";
    }
}
void completetask()
{
    int number;
    viewtasks();
    if(tasks.empty())
    return;
    cout<<"Enter Task number to mark completed:\n";
    cin>>number;
    if(number<1||number>tasks.size())
    {
        cout<<"Invalid Task number!!\n";
        return;
    }
tasks[number-1].completed=true;
cout<<"Task Marked As completed!\n";
}
void removetask()
{
    int number;
    viewtasks();
    if(tasks.empty())
    return;
    cout<<"Enter Task number to remove:\n";
    cin>>number;
    if(number<1||number>tasks.size())
    {
        cout<<"Invalid task number\n";
        return;
    }
tasks.erase(tasks.begin()+number-1);
cout<<"Task removed Succesfully\n";
}
int main()
{
    int choice;
    
    do{
        cout<<"\n";
        cout<<"TO-DO List Manager\n";
        cout<<"\n";
        
        cout<<"1.Add Task\n";
         cout<<"2.view Task\n";
          cout<<"3.mark Task as completed\n";
           cout<<"4.Remove Task\n";
            cout<<"5.Exit\n";
            
            cout<<"Enter Your Choice:";
            cin>>choice;
            
        switch(choice)
        {
            case 1:
            addtask();
            break;
            
            case 2:
            viewtasks();
            break;
            
            case 3:
            completetask();
            break;
            
            case 4:
            removetask();
            break;
            
            case 5:
            cout<<"Exiting To-Do List!!\n";
            break;
            
            default:
            cout<<"Invalid choice!\n";
        }
    }while(choice!=5);
    return 0;
}

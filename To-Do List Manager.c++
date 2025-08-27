#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<string> tasks;
    int choice;
    do{
        cout<<"1.Add 2.Show 3.Exit\n";
        cin>>choice;
        if(choice==1){
            string t; cout<<"Task: "; cin.ignore(); getline(cin,t);
            tasks.push_back(t);
        } else if(choice==2){
            for(int i=0;i<tasks.size();i++) cout<<i+1<<". "<<tasks[i]<<"\n";
        }
    }while(choice!=3);
}

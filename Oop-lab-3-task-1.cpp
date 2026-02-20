#include<iostream>
#include<string>
using namespace std;

class Book{
    string title;
    string author;
    float prize;
    public:
     Book(){
        title = "Unknown";
        author = "Unknown";
        prize = 0.0;
        cout << "Default Constructor Called" << endl;
    }
    Book(string t,string a,float p){
        title=t;
        author=a;
        prize=p;
    }
    

    void display(){
        cout<<"Book Title: "<<title<<endl; 
         cout<<"Book author: "<<author<<endl; 
         cout<<"Book prize: "<<prize<<endl;
    }
};

int main(){
    Book obj1;
    Book obj2("Rgsha","Balghari",1200.32);
    
    obj1.display();
    obj2.display();
    
}
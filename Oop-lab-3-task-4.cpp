#include <iostream>
#include <string>
using namespace std;

class Rectangle
{
    int length;
    int width;
    const int area;

public:
 Rectangle() : length(0), width(0), area(0) {}   
 Rectangle(int l, int w):length(l),width(w),area(l*w){};

   void show(){
    cout<<"REctangle Length: "<<length<<endl;
    cout<<"Rectangle width: "<<width<<endl;
    cout<<"Rectanlge Area: "<<area<<endl;
   }

 void setLength(int l) { length = l; }
};
int main(){
    Rectangle r1(5, 7);
    r1.show();

    r1.setLength(10);
    cout << "\nAfter modifying length to 10:" << endl;
    r1.show();

    return 0;
}





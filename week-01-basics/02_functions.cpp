#include <iostream>

using namespace std;

int main() {
    cout << "hello world" << endl;
    int i,b,c;
    cout<<"Enter the numbers:";
    cin>>i>>b;
    cout<<"Enter 1 for sum,\n 2 for differnce, \n 3 for multiplication, \n 4 for division"<<endl;
    cin>>c;
    if(c == 1) {
        cout<<"The sum of "<<i<<" and "<<b<<" is "<<i+b;
    }  
    else if(c == 2) {
        cout<<"The differnce of "<<i<<" and "<<b<<" is "<<i-b;
    }  
    else if(c == 3) {
        cout<<"The multiplication of "<<i<<" and "<<b<<" is "<<i*b;
    }  
    else if(c == 4) {
        cout<<"The division of "<<i<<" and "<<b<<" is "<<i/b;
    }  
    else {
        cout<<"Invalid input";
    }  
    return 0;
}

#include <iostream>


using namespace std;

int main () {

    int a,b,c;           //declaring the variable 


    cout<< "Enter your numbers";
    cin>>a>>b>>c;

    if (a>b && a>c){
        cout<<"a is greater :"<< a<<endl;

    }
    else if (a<b && b>c){
        cout << "b is greater :"<< b<<endl;

    }

    else{
        cout <<"c is greater";
    }

return 0;
    }
    

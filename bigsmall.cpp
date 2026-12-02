#include <iostream>
using namespace std;
int main() {
    int a,b;
    cout<<"enter two numbers";
    cin>>a>>b;
    cout<<"sum of two numbers is:"<<a+b;
    

    if(a==b){
        cout<<"a is equal to b";
    }
    if(a<b)
    {
        cout<<"\na is smaller than b";
    }
    else
    {
        cout<<"\nb is smaller than a";
    }
    return 0;
}

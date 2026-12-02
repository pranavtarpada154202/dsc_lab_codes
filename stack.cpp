#include<iostream>
#include<string>
#include<stack>
using namespace std;
{
    int i=0;
    stack<int> s;
    while(postfix[i] != '\0')
    {
        if(isoperater(postfix[i]))
        {
            int val2=s.top();
            s.pop();
            int val1=s.top();
            s.pop();
            switch(postfix[i])      
        }
    }
}
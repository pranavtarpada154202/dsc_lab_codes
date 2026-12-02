#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of terms: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int even = i * 2;
        cout << even * even << " ";
    }

    return 0;
}
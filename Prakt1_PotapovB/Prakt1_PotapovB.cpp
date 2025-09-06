#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    cout << "Enter the number n: ";
    int n;
    cin >> n;
    
    int n_length = log10(n);
    int sum = 0;

    for (int i = 0; i <= n_length; i++)
    {
        int current = n / pow(10, n_length - i);
        sum += current;
        cout << current << endl;
    }
    cout << "Sum of received numbers: " << sum << endl;
}
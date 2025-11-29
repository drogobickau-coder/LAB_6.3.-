#include <iostream>
#include <string>
using namespace std;

void Input(int* a, const int size);
template <typename T>
void Input(T* a, const int size);

int main()
{
    const int n = 5;

    int a[n];
    cout << "Input int array:" << endl;
    Input(a, n);

    cout << "You entered: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    double b[n];
    cout << endl << "Input double array:" << endl;
    Input<double>(b, n);

    cout << "You entered: ";
    for (int i = 0; i < n; i++)
        cout << b[i] << " ";
    cout << endl;

    string c[n];
    cout << endl << "Input string array:" << endl;
    Input<string>(c, n);

    cout << "You entered: ";
    for (int i = 0; i < n; i++)
        cout << c[i] << " ";
    cout << endl;

    return 0;
}

void Input(int* a, const int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

template <typename T>
void Input(T* a, const int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

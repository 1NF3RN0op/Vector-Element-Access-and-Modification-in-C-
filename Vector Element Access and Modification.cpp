#include <iostream>
#include <vector>
using namespace std;


int main()
{
    vector<int> v;
    int n;

    //Filling the vector from user input//
    cout << "Enter the  number of elements: ";
    cin >> n;
    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++)
    {
        int x; cin >> x;
        v.push_back(x);
    }

    //Accessing at index 2 using the [] operator//
    int x1;
    cout << "Enter index to access using []: ";
    cin >> x1;
    cout << "v[" << x1 << "] = " << v[x1] << endl;

    //Accessing at index 3 using the () function//
    int x2;
    cout << "Enter index to access using at(): ";
    cin >> x2;
    cout << "v.at(" << x2 << ") = " << v.at(x2) << endl;

    //Modifying index 1 to 25 using [] operator//
    int a, b;
    cout << "Enter index to modify: ";
    cin >> a;
    cout << "Enter new value: ";
    cin >> b;
    v[a]=b;

    //Print updated vector//
    cout << "Updated vector: ";
    for (int x:v)
    {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}


#include <iostream>
#include <string>
#include <clocale>
using namespace std;

int main()
{
    setlocale(0, "UK-UA.1251");

    int n, id;
    string name, list = "";

    cout << "Введіть кількість одиниць обладнання: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << "Введіть ідентифікатор обладнання: ";
        cin >> id;

        cout << "Введіть назву обладнання: ";
        getline(cin >> ws, name);

        list += to_string(id) + " - " + name + "\n";
    }

    cout << "\nПерелік лабораторного обладнання:\n";
    cout << list;

    return 0;
}
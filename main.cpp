#include <iostream>
#include <vector>
#include "DivSales.h"
using namespace std;
int main()
{
    double sale;
    int div = 6;
    int quarters = 4;
    vector<DivSales> divisions(div);

    for (int i = 0; i < div; i++)
    {
        cout << "Enter sales of division " << i + 1 << endl;
        for (int j = 0; j < 4; j++)
        {
            cout << "for quarter " << j + 1 << " :";
            cin >> sale;
            divisions[i].setSales(sale, j);
        }
    }
    cout << "------------ Sales Report -------------\n";
    cout << "______________________________________\n";
    for (int i = 0; i < div; i++)
    {
        cout << "sale of division " << i + 1 << endl;
        for (int j = 0; j < 4; j++)
        {
            cout << "quarter " << j + 1 << " :" << divisions[i].getSales(j) << endl;
        }
    }
    cout << "Total sales :" << divisions[1].getTotalSales() << endl;

    return 0;
}
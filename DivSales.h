#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

class DivSales
{
private:
    double sales[4];
    static double totalSales;

public:
    void setSales(double s, int j)
    {
        sales[j] = s;
        totalSales += s;
    }
    double getSales(int i) { return sales[i]; }
    static double getTotalSales() { return totalSales; }
    
};
double DivSales::totalSales = 0;
#include <iostream>
using namespace std;
int main()
{
     cout<<"Name: Fakhir Ashar Chaudhry\nSap: 72990\n";
    int stackArray[5];
    int top = -1;
    top++;
    stackArray[top] = 10;
    top++;
    stackArray[top] = 20;
    top++;
    stackArray[top] = 30;
    cout << "Top before Pop: "
         << stackArray[top] << endl;
    top--;
    cout << "Top after Pop: "
         << stackArray[top] << endl;
    return 0;
}
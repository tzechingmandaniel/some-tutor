#include<iostream>
#include<conio.h>
#include<stdlib.h>
#include<iomanip>
using namespace std;

//display calculator screen
void display(float d)
{
    //setprecision(2);
    if (d == 0)
    {

        cout << "+------------------+\n";
        cout << "|                  |\n";
        cout << "|                  |\n";
        cout << "+------------------+\n";
    }
    else
    {
        cout << "+------------------+\n";
        cout << "|                 " << fixed << setprecision(0) << d << "|\n";//setting decimal to 0
        cout << "|                  |\n";
        cout << "+------------------+\n";
    }
    cout << endl << endl;
}
int main()
{
    float  a, b, c;//two integer and result
    char op;//operator
    while (1)
    {

        cout << "\n( )  : 0.000000\n";
        display(0);
        char ao = _getche();//taking input as character
        a = (float)((int)ao - 48); //converting into integer as (int)bo will give ASCII value and by subtracting 0 code i.e 48 it gives right answer
        cout << "\n(?)  : 0.000000\n";
        display(a);
        op = _getche();
        cout << "\n(" << op << ")  : " << fixed << setprecision(6) << a << endl;//setting decimal to 6
        display(0);
        char bo = _getche();
        b = (float)((int)bo - 48);
        cout << "\n(" << op << ")  : " << fixed << setprecision(6) << a << endl;//setting decimal to 6
        display(b);

        switch (op)
        {
        case'+':
            c = a + b;

            break;
        case'-':
            c = a - b;

            break;
        case'*':
            c = a * b;

            break;
        case'/':
            if (b != 0)
            {
                c = a / b;
            }
            else
                cout << "\nWarning! You Cannot Divide by Zero";
            break;
        case 'c':case 'C':
            system("cls");
            display(0);
            break;
        case 'k':case'K':
            display(0);
            break;
        case ';':
            exit(0);

        }
        cout << endl;
        op = _getche();
        cout << endl;
        cout << "\n( )  : " << fixed << setprecision(6) << a << "\n";//setting decimal to 6
        if (op == '=')
        {
            cout << "+------------------+\n";
            cout << "|              " << fixed << setprecision(2) << c << "|\n";//setting decimal to 2
            cout << "|                  |\n";
            cout << "+------------------+\n";
        }
    }
    return 0;
}
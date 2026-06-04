#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter The Firsrt Number" << endl;
    cin >> a;

    cout << "Enter The Second Big Number" << endl;
    cin >> b;

    cout << "Enter The Third Big Number" << endl;
    cin >> c;

    if (a > b)
    {
        if (a > c)
        {
            if (c > b)
            {
                cout << a << " The First Big Number " << endl;
                cout << c << " The Second Big  Number " << endl;
                cout << b << " The Third Big  Number " << endl;
            }
            else if (c < b)
            {
                cout << a << " The First Big Number " << endl;
                cout << b << " The Second Big Number " << endl;
                cout << c << " The Third Big Number " << endl;
            }
            else if (b == c)
            {
                cout << a << " The First Big Number " << endl;
                cout << b << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
            }
        }
        else
        {
            cout << c << " The First Big Number " << endl;
            cout << a << " The Second Big Number " << endl;
            cout << b << " The Third Big Number " << endl;
        }
    }
    else if (a < b)
    {
        if (a < c)
        {
            if (b < c)
            {

                cout << c << " The First Big  Number " << endl;
                cout << b << " The Second Big  Number " << endl;
                cout << a << " The Third Big  Number " << endl;
            }
            else if (b > c)
            {
                cout << b << " The First Big  Number " << endl;
                cout << c << " The Second Big  Number " << endl;
                cout << a << " The Third Big  Number " << endl;
            }

            else if (b == c)
            {
                cout << b << " The First Big Number " << c << " And The Second Big Number Are Equal " << endl;
                cout << a << " The Third Big Number " << endl;
            }
        }
        else if (a > c)
        {
            if (b < c)
            {
                cout << b << " The First Big  Number " << endl;
                cout << c << " The Second Big  Number " << endl;
                cout << a << " The Third Big  Number " << endl;
            }
            if (b > c)
            {
                cout << b << " The First Big  Number " << endl;
                cout << a << " The Second Big  Number " << endl;
                cout << c << " The Third Big  Number " << endl;
            }
        }
        else if (a == c)
        {
            if (b == c)
            {
                cout << a << " The First Big Number " << b << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
            }
            else if (b > a)
            {
                cout << b << " The First Big Number" << endl;
                cout << a << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
            }
            else if (b < a)
            {
                cout << a << " The First Big Number " << c << " And The Second Big Number Are Equal " << endl;
                cout << b << " The Third Big Number" << endl;
            }
        }
    }
    else if (a == b)
    {
        if (a == c)
        {
            if (b == c)
            {
                cout << a << " The First Big Number " << b << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
            }
            else if (b > a)
            {
                cout << b << " The First Big Number" << endl;
                cout << a << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
            }
            else if (b < a)
            {
                cout << a << " The First Big Number " << c << " And The Second Big Number Are Equal " << endl;
                cout << b << " The Third Big Number" << endl;
            }
        }
        else if (a > c)
        {
            cout << a << " The First Big Numnber " << b << " The Second Big Number Are Equal " << endl;
            cout << " The Third Big Numnber " << c << endl;
        }
        else if (a < c)
        {
            cout << " The First Big Numnber " << c << endl;
            cout << a << " The Second Big Numnber " << b << " The Third Big Number Are Equal " << endl;
        }
    }
    else if (b == c)
    {
        cout << a << " The First Big Numnber " << endl;
        cout << b << " The Second Big Number " << c << " The Third Big Number Are Equal " << endl;
    }
    else if (a == c)
    {
        if (b == c)
        {
            cout << a << " The First Big Number " << b << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
        }
        else if (b > a)
        {
            cout << b << " The First Big Number" << endl;
            cout << a << " The Second Big Number " << c << " And The Third Big Number Are Equal " << endl;
        }
        else if (b < a)
        {
            cout << a << " The First Big Number " << c << " And The Second Big Number Are Equal " << endl;
            cout << b << " The Third Big Number" << endl;
        }
    }

    return 0;
}
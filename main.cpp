#include <iostream>
using namespace std;
 
int main()
{
    int a;
    cin >> a;
    int b[a][4];
 
    // input is okk;
    for (int i = 0; i < a; i++)
    {
 
        for (int j = 0; j < 4; j++)
        {
            cin >> b[i][j];
        }
    }
 
    for (int i = 0; i < a; i++)
    {
        int c = 1;
        for (int j = 0; j < 4; j++)
        {
            if (j == 3)
            {
                break;
            }
            else if (b[i][j] == b[i][j + 1])
            {
                c++;
            }
            else
            {
                break;
            }
        }
 
        if (c == 4)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}

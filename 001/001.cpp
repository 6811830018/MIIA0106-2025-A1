#include <iostream>
#include <string>
using namespace std;

void findmin(int& min, int num, int counter)
{
    if (counter == 0 || num < min || min == 0 )
    {
        min = num;
    }
}
int main()
{
    int num = 10;
    int min = 0 ;
    int counter = 0;

    for (counter = 0; num != 0; counter++)

    {
     
        cout << " enter ";
        cin >> num;
        
        if (num == 0){
			continue;
		break;
        }
		findmin( min, num , counter ) ;
    }

    cout << "you entered " << counter-1 << endl;
	cout << "the minimum multiple is " << min << endl;


    return 0;
}
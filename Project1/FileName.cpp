#include <iostream>
using namespace std;
int main ()
{
	setlocale (0 , "");
	int a , b;
	int cum;
	// пользователь сам вводит числа
	cout << "¬ведите два числа: " << endl;
	cin >> a;
	cin >> b;
	cum = a + b;
	cout << "—умма: " << cum; 
	return 0;
}
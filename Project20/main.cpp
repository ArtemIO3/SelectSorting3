#include <iostream>
using namespace std;

int main()
{

	int ar[10]{1,76,74,43,67,887,344,66,9,3};
	int mas1[5];
	int mas2[5];
	for (int i = 0; i < 10; i++) {
		cout << ar[i] << " " ;
	}
	cout << "\n";
	cout << "mas1" << "\tmas2" << "\n";
	for (int i = 0; i < 5; i++)
	{
		mas1[i] = ar[i];
		mas2[i] = ar[i + 5];	
		cout << mas1[i] <<"\t" << mas2[i] << endl;
	}
}
#include<iostream>
using namespace std;
void twosum(int arr[], int n, int target)
{
	for (int i = 0; i < n; i++)
	{
		for (int j = i + 1; j < n; j++)
		{
			if (arr[i] + arr[j] == target)
			{
				cout << "indecides" << i << j << endl;
				return;
			} 
		}
	}
	cout << "no solution found" << endl;
}
int main() 
{
	int n, target;
	cout << "enter the size of the array" << endl;
	cin >> n;
	int arr[100];
	cout << "enter" << n << endl;
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	cout << "enter target" << endl;
	cin >> target;
	twosum(arr, n, target);
	return 0;

	


}
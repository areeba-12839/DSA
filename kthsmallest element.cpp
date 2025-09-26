#include<iostream>
#include<vector>
using namespace std;
class solution 
{
public:
	int kthsmallest(vector<int>& arr, int k)
	{
		int n = arr.size();
		for (int i = 0; i < k; i++)
		{
			int minindex = i;
			{
				for (int j = i + 1; j < n; j++)
				{
					if (arr[j] < arr[minindex])
					{
						minindex = j;
					}
				}
				
			}
			int temp = arr[i];
			arr[i] = arr[minindex];
			arr[minindex] = temp;
		}
		return arr[k - 1];
	}

};
int main()
{
	int n, k;
	cout << "enter size of array:";
	cin >> n;
	vector<int> arr(n);
	cout << "enter" << n << "eleemts";
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	cout << "enter k :";
	cin >> k;
	solution obj;
	int result = obj.kthsmallest(arr, k);
	cout << "The " << k << "th smallest element is " << result << endl;

	return 0;
}
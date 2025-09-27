#include <iostream>
using namespace std;

class solution {
public:
    void sort012(int arr[], int n) 
    {
        int sorted[1000];
        int index = 0;

        for (int i = 0; i < n; i++) 
        {
            if (arr[i] == 0)
            {
                sorted[index++] = 0;
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (arr[i] == 1) 
            {
                sorted[index++] = 1;
            }
        }

        for (int i = 0; i < n; i++) 
        {
            if (arr[i] == 2) 
            {
                sorted[index++] = 2;
            }
        }

        for (int i = 0; i < n; i++)
        {
            arr[i] = sorted[i];
        }
    }
};

int main() {
    int arr[] = { 0, 1, 2, 0, 1, 2 };
    int n = sizeof(arr) / sizeof(arr[0]);

    solution obj;
    obj.sort012(arr, n);

    cout << "sorted array: ";
    for (int i = 0; i < n; i++) 
    {
        cout << arr[i] << " ";
    }
    return 0;
}
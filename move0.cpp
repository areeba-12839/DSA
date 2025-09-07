#include <iostream>
using namespace std;

void moveZeroes(int nums[], int n) {
    int j = 0; 

   
    for (int i = 0; i < n; i++) {
        if (nums[i] != 0) {
            nums[j] = nums[i];
            j++;
        }
    }

    
    while (j < n) {
        nums[j] = 0;
        j++;
    }
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int nums[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    moveZeroes(nums, n);

    cout << "Array after moving zeroes: ";
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}

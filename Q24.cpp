#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, target;
    cout << "Enter the number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter the target sum: ";
    cin >> target;
    int minLength = n + 1;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) 
        {
          sum += arr[j];
          if (sum >= target) 
          {
            int length = j - i + 1;
            if (length < minLength) 
            {
              minLength = length;
            }
            break;
          }
        }
    }
    if (minLength == n + 1) {
        cout << 0;
    } else {
        cout << minLength;
    }
    return 0;
}
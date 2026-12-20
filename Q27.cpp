
#include <iostream>
using namespace std;

int main()
{
    int n, budget;

    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter sorted prices: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter budget: ";
    cin >> budget;
    int left = 0;
    int right = n - 1;

    bool found = false;
    while (left < right)
    {
        int sum = arr[left] + arr[right];

        if (sum == budget)
        {
            found = true;
            break;
        }
        else if (sum < budget)
        {
            left++;
        }
        else
        {
            right--;
        }
    }

    if (found){
        cout << "True";
    }
    else{
        cout << "False";
    }
    return 0;
}

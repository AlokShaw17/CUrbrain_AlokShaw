#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int slow = 0;
    for (int fast = 0; fast < n; fast++)
    {
        if (arr[fast] % 2 == 0)
        {
            int temp = arr[slow];
            arr[slow] = arr[fast];
            arr[fast] = temp;

            slow++;
        }
    }

    cout << "Result: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
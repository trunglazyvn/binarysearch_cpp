#include <iostream>

using namespace std;

void bubble_sort(int mang[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (mang[j] > mang[j + 1])
            {
                int swap = mang[j + 1];
                mang[j + 1] = mang[j];
                mang[j] = swap;
                swapped = true;
            }
        }
        if (swapped == false)
        {
            break;
        }
    }
}

void xuatmang(int mang[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << mang[i] << " ";
    }
    cout << endl;
}

int main()
{
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Mang ban dau: \n";
    xuatmang(arr, n);

    bubble_sort(arr, n);

    cout << "Mang sau khi sap xep (Bubble Sort): \n";
    xuatmang(arr, n);
    return 0;
}
#include <iostream>
using namespace std;

template <typename T>
void ArraySort(T arr[], int size)
{
    int n = size;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[i])
            {
                T temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }
    cout << "Sorted array is: " << endl;
    for (int i = 0; i < n; i++){
        cout << arr[i] << ", ";
    }
    cout << endl;
}

int main()
{
    int integers[5] = {1, 6, 8, 10, 9};
    ArraySort(integers, 5);
    float floats[5] = {2.0, 3.1, 5.2, 1.3, 2.5};
    ArraySort(floats, 5);
    char c[5] = {'a', 'm', 'C','b', 'l'};
    ArraySort(c, 5);
    double doubles[4] = {2.0f, 4.88, 5.99f, 19.9f };
    ArraySort(doubles, 4);

}
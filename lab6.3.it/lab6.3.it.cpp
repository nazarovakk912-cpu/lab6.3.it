#include <iostream>
#include <iomanip> 
using namespace std;

int FindMax(int* arr, const int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

template <typename T>
T FindMax(T* arr, const int size) {
    T max = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

template <typename T>
void PrintArray(T* arr, const int size) {
    for (int i = 0; i < size; i++)
        cout << setw(6) << arr[i];
    cout << endl;
}

int main() {
    const int n = 10;
    int a[n] = { 3, 7, 2, 9, 5, 4, 11, 6, 8, 1 };

    cout << "Початковий масив: ";
    PrintArray(a, n);

    int max1 = FindMax(a, n);
    cout << "Найбільший елемент (звичайна функція): " << max1 << endl;

    double b[n] = { 1.1, 3.3, 2.2, 9.9, 4.4, 7.7, 6.6, 8.8, 5.5, 10.1 };
    cout << "\nМасив double: ";
    PrintArray(b, n);

    double max2 = FindMax<double>(b, n);
    cout << "Найбільший елемент (шаблонна функція): " << max2 << endl;

    return 0;
}
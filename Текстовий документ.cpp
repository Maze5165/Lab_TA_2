#include <iostream>
using namespace std;

// Лінійний пошук
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i; // знайшли
    }
    return -1; // не знайшли
}

// Двійковий пошук 
int binarySearch(int arr[], int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

// Бульбашкове сортування
void bubbleSort(int arr[], int n) {
    int count = 0;
    cout << "\nБульбашкове сортування:\n";
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            count++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
        cout << "Після " << i + 1 << " проходу: ";
        for (int k = 0; k < n; k++) cout << arr[k] << " ";
        cout << "(дій: " << count << ")\n";
    }
}

// Сортування вставками
void insertionSort(int arr[], int n) {
    int count = 0;
    cout << "\nСортування вставками:\n";
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            count++;
        }
        arr[j + 1] = key;
        count++;
        cout << "Після вставки " << i << ": ";
        for (int k = 0; k < n; k++) cout << arr[k] << " ";
        cout << "(дій: " << count << ")\n";
    }
}

int main() {
    int arr[] = {9, 3, 7, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Початковий масив: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    // Лінійний пошук
    int key = 7;
    int pos = linearSearch(arr, n, key);
    if (pos != -1) cout << "Лінійний пошук: елемент " << key << " знайдено на позиції " << pos << endl;
    else cout << "Лінійний пошук: елемент " << key << " не знайдено\n";

    // Бульбашкове сортування
    bubbleSort(arr, n);

    // Двійковий пошук 
    pos = binarySearch(arr, n, key);
    if (pos != -1) cout << "Двійковий пошук: елемент " << key << " знайдено на позиції " << pos << endl;
    else cout << "Двійковий пошук: елемент " << key << " не знайдено\n";

    // Сортування вставками 
    int arr2[] = {8, 4, 6, 2, 10};
    int m = sizeof(arr2) / sizeof(arr2[0]);
    insertionSort(arr2, m);

    return 0;
}

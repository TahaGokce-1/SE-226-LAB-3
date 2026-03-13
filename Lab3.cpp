#include <iostream>
using namespace std;

void swapValues(int* p1, int* p2)
{
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}


// Prints array using pointer notation
void printArray(int* arr, int size)
{
    for(int i = 0; i < size; i++)
        cout << *(arr + i) << " ";
    cout << endl;
}


// Returns maximum element
int findMax(int* arr, int size)
{
    int max = *arr;

    for(int i = 1; i < size; i++)
    {
        if(*(arr + i) > max)
            max = *(arr + i);
    }

    return max;
}


// Reverses array using pointers
void reverseArray(int* arr, int size)
{
    int* start = arr;
    int* end = arr + size - 1;

    while(start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}


// Dynamically creates array
int* createArray(int size)
{
    int* arr = new int[size];
    return arr;
}


// Frees memory
void deleteArray(int* arr)
{
    delete[] arr;
}

int main()
{
    int size;

    cout << "Creating dynamic array..." << endl;
    cout << "Enter array size: ";
    cin >> size;

    int* arr = createArray(size);

    cout << "Enter values: ";
    for(int i = 0; i < size; i++)
        cin >> *(arr + i);

    cout << "Array elements:" << endl;
    printArray(arr, size);

    cout << "Maximum element: " << findMax(arr, size) << endl;

    cout << "----------------------------------" << endl;

    int a = 15, b = 8;

    cout << "Swapping two numbers" << endl;
    cout << "Before swap" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    swapValues(&a, &b);

    cout << "After swap" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    cout << "----------------------------------" << endl;

    cout << "Reversing array..." << endl;
    reverseArray(arr, size);

    cout << "Array after reverseArray:" << endl;
    printArray(arr, size);

    cout << "----------------------------------" << endl;

    cout << "Deleting array..." << endl;
    deleteArray(arr);

    cout << "Memory released successfully." << endl;

    return 0;
}


// Swaps two integers using pointers

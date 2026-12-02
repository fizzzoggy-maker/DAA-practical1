#include <iostream>
#include <vector>
#include <chrono>

using namespace std;
using namespace chrono;

// Linear Search
int linearSearch(const vector<int> &arr, int key)
{
    int i = 0;
    while (i < arr.size())
    {
        if (arr[i] == key)
            return i;
        i++;
    }
    return -1;
}

// Binary Search
int binarySearch(const vector<int> &arr, int key)
{
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right)
    {
        int middle = (left + right) / 2;

        if (arr[middle] == key)
            return middle;

        if (key > arr[middle])
            left = middle + 1;
        else
            right = middle - 1;
    }

    return -1;
}

int main()
{
    int size = 100000;
    vector<int> numbers;

    // Store sorted values
    for (int i = 1; i <= size; i++)
        numbers.push_back(i);

    int key;
    cout << "Enter element to search: ";
    cin >> key;

    // Linear Search Time
    auto start1 = high_resolution_clock::now();
    int pos1 = linearSearch(numbers, key);
    auto end1 = high_resolution_clock::now();

    cout << "\n----- Linear Search -----\n";
    if (pos1 != -1)
        cout << "Element Found at Index : " << pos1 << endl;
    else
        cout << "Element Not Found\n";

    cout << "Execution Time : "
         << duration_cast<microseconds>(end1 - start1).count()
         << " microseconds\n";

    // Binary Search Time
    auto start2 = high_resolution_clock::now();
    int pos2 = binarySearch(numbers, key);
    auto end2 = high_resolution_clock::now();

    cout << "\n----- Binary Search -----\n";
    if (pos2 != -1)
        cout << "Element Found at Index : " << pos2 << endl;
    else
        cout << "Element Not Found\n";

    cout << "Execution Time : "
         << duration_cast<microseconds>(end2 - start2).count()
         << " microseconds\n";

    return 0;
}

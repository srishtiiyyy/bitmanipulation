/*
    Problem: Sort Integers by The Number of 1 Bits
    Company Tag: Amazon
    Difficulty: Easy
    Topics: Bit Manipulation, Sorting

    Description:
    Given an integer array arr, sort the integers in ascending order 
    by the number of 1's in their binary representation.
    If two numbers have the same number of set bits, 
    sort them in ascending numerical order.

    Example:
    Input:  arr = [0,1,2,3,4,5,6,7,8]
    Output: [0,1,2,4,8,3,5,6,7]

    -------------------------------------------------------
    Time Complexity:  O(n log n)
        - Sorting takes O(n log n)
        - __builtin_popcount() runs in O(1)

    Space Complexity: O(1)
        - Sorting is in-place (ignoring recursion stack)
    -------------------------------------------------------
*/

#include <bits/stdc++.h>
using namespace std;

vector<int> sortByBits(vector<int>& arr) {
    
    sort(arr.begin(), arr.end(), [](int a, int b) {
        
        int countA = __builtin_popcount(a);
        int countB = __builtin_popcount(b);

        if (countA == countB)
            return a < b;

        return countA < countB;
    });

    return arr;
}

    // Function to count number of set bits (1s) in binary representation
    int countOneBits(int num) {
        int count = 0;
        while (num != 0) {
            count += num & 1;   // Check last bit
            num >>= 1;          // Right shift
        }
        return count;
    }

//     vector<int> sortByBits(vector<int>& arr) {
        
//         // Custom comparator
//         auto comparator = [&](int a, int b) {
//             int countA = countOneBits(a);
//             int countB = countOneBits(b);

//             // If bit counts equal, sort by numeric value
//             if (countA == countB) {
//                 return a < b;
//             }

//             // Otherwise sort by bit count
//             return countA < countB;
//         };

//         sort(arr.begin(), arr.end(), comparator);
//         return arr;
//     }
// };

// Driver Code (for local testing)
int main() {
    
    vector<int> arr = {0,1,2,3,4,5,6,7,8};

    vector<int> result = sortByBits(arr);

    cout << "Sorted Array: ";
    for (int num : result)
        cout << num << " ";

    return 0;
}
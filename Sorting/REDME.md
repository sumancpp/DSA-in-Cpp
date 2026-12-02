# C++ Sorting with `std::sort`

C++ provides **`std::sort`**, an optimized hybrid algorithm (Introsort) that delivers $O(N \log N)$ worst-case performance to arrange elements in a single line of code.

## 🚀 Usage

To sort a `std::vector` or array in ascending order, include the `<algorithm>` header and use the following one-liner:

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> arr = {5, 2, 9, 1, 5, 6};

    // Sort elements in a single line of code
    std::sort(arr.begin(), arr.end());

    // Output: 1 2 5 5 6 9
    for (int num : arr) {
        std::cout << num << " ";
    }
    return 0;
}
```

## ⚡ Key Highlights
* **Time Complexity:** $O(N \log N)$ in the worst, average, and best cases.
* **Algorithm:** Uses **Introsort** (a hybrid of QuickSort, HeapSort, and Insertion Sort).
* **Header Required:** `#include <algorithm>`

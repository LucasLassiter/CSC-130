// Code Segment 1
int binarySearch(int[] a, int target) {
    int lo = 0, hi = a.length - 1;      // 1
    while (lo <= hi) {                 // log(n)
        int mid = lo + (hi - lo) / 2;  // 1
        if (a[mid] == target)          // 1
            return mid;                // 1
        if (a[mid] < target)           // 1
            lo = mid + 1;              // 1
        else
            hi = mid - 1;              // 1
    }
    return -1;                         // 1
}

// T(n) = 1 + log(n) * 1
// O(n) = O(log(n))



// Code Segment 2
bool LinearArrayFind(int array[], int n, int key)
{
    for (int i = 0; i < n; i++)         // n
    {
        if (array[i] == key)            // 1
            return true;                // 1
    }
    return false;                       // 1
}

// T(n) = n * 1 + 1
// O(n) = O(n)



// Code Segment 3
int fib(int n) {
    if (n <= 1) return n;           // 1
    return fib(n - 1) + fib(n - 2); // T(n−1) + T(n−2)
}

// T(n) = T(n-1) + T(n-2) + 1
// O(n) = O(2^n)



// Code Segment 4
void example(int n) {
    for (int i = 0; i < n; i++) {   // n
        int j = 1;                 // 1
        while (j < n) {            // log(n)
            j = j * 2;             // 1
        }
    }
}

// T(n) = n * (1 + log(n) * 1)
// O(n) = O(n log(n))


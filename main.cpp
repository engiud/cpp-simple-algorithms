// 最简单的 C++ 算法示例：冒泡排序 + 二分查找
// 作者：FDE WorkMate
#include <iostream>
#include <vector>

// 冒泡排序：从小到大
void bubbleSort(std::vector<int>& a) {
    const int n = static_cast<int>(a.size());
    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; ++j) {
            if (a[j] > a[j + 1]) {
                std::swap(a[j], a[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;  // 已经有序，提前结束
    }
}

// 二分查找：在有序数组中查找 target，返回下标，找不到返回 -1
int binarySearch(const std::vector<int>& a, int target) {
    int lo = 0, hi = static_cast<int>(a.size()) - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    std::vector<int> data{5, 2, 9, 1, 7, 3};

    bubbleSort(data);

    std::cout << "sorted: ";
    for (size_t i = 0; i < data.size(); ++i) {
        std::cout << data[i] << (i + 1 == data.size() ? '\n' : ' ');
    }

    int target = 7;
    int idx = binarySearch(data, target);
    if (idx >= 0)
        std::cout << "find " << target << " at index " << idx << '\n';
    else
        std::cout << target << " not found\n";

    return 0;
}

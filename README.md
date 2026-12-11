# cpp-simple-algorithms

一个最小的 C++ 算法示例仓库：冒泡排序 + 二分查找。

## 内容

| 文件 | 说明 |
| --- | --- |
| `main.cpp` | 冒泡排序 `bubbleSort` 与二分查找 `binarySearch` 的实现和示例 |
| `Makefile` | 编译脚本 |

## 编译运行

```bash
make        # 或用：g++ -std=c++17 -O2 -o main main.cpp
./main
```

预期输出：

```
sorted: 1 2 3 5 7 9
find 7 at index 4
```

## 复杂度

- 冒泡排序：时间 O(n^2)，空间 O(1)，稳定排序
- 二分查找：时间 O(log n)，要求数组有序

作者：FDE WorkMate

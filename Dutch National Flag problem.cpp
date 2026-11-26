#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// 荷兰国旗问题排序函数
void sortColors(vector<int>& nums) {
    int n = nums.size();
    // 定义三个指针
    int low = 0;       // 指向 0 的区域的右边界（下一个 0 应该放的位置）
    int mid = 0;       // 当前遍历的元素
    int high = n - 1;  // 指向 2 的区域的左边界（下一个 2 应该放的位置）

    while (mid <= high) {
        if (nums[mid] == 0) {
            // 遇到 0，将其与 low 位置交换，然后 low 和 mid 都向右移
            swap(nums[low], nums[mid]);
            low++;
            mid++;
        } else if (nums[mid] == 1) {
            // 遇到 1，不需要交换，直接向右移动 mid
            mid++;
        } else if (nums[mid] == 2) {
            // 遇到 2，将其与 high 位置交换，high 向左移
            // 注意：这里 mid 不增加，因为从 high 换过来的元素还没有被检查过
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}

// 打印数组的辅助函数
void printArray(const vector<int>& nums) {
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    // 测试用例
    vector<int> nums1 = {2, 0, 2, 1, 1, 0};
    cout << "排序前: ";
    printArray(nums1);
    
    sortColors(nums1);
    
    cout << "排序后: ";
    printArray(nums1);
    
    cout << "-------------------" << endl;

    vector<int> nums2 = {2, 0, 1};
    cout << "排序前: ";
    printArray(nums2);
    
    sortColors(nums2);
    
    cout << "排序后: ";
    printArray(nums2);

    return 0;
}
#include <iostream>
using namespace std;

void sort(int arr[], int size)
{
    if (size <= 1) return;
    quickSort(arr, 0, size - 1);
}

void quickSort(int arr[], int left, int right)
{
    if (left >= right) return;

    int pivot = arr[right];   // 选最右元素为基准
    int i = left - 1;

    // 分区：把小于等于 pivot 的元素放到左边
    for (int j = left; j < right; ++j) {
        if (arr[j] <= pivot) {
            ++i;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    // 把基准放到正确位置
    int temp = arr[i + 1];
    arr[i + 1] = arr[right];
    arr[right] = temp;

    int pivotIndex = i + 1;
    quickSort(arr, left, pivotIndex - 1);
    quickSort(arr, pivotIndex + 1, right);
}


int main()
{
	
	int arr[]={12,4,89,43,21,78};
	int size=sizeof(arr)/sizeof(arr[0]);
	sort(arr,size);
	return 0;
	
}

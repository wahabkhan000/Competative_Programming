#include <iostream>
int Merge(int *arr, int start, int end)
{
    int slow{start};
    for(int i{start}; i<=end; i++){
        if(arr[i] <= arr[end]){
            int copy = arr[i];
            arr[i] = arr[slow];
            arr[slow] = copy;
            slow++;
        }
    }
    return slow-1;
}
void quicksort(int *arr, int start, int end)
{
    if (start >= end)
        return;
    quicksort(arr, start, Merge(arr,start,end) - 1);
    quicksort(arr, Merge(arr,start,end) + 1, end);
}
int main()
{
    const int size = 7;
    int arr[7]{6,2,5,1,4,2,3};
    quicksort(arr, 0, size-1);
    for (int i{}; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
}

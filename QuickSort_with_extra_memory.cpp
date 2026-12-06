#include <iostream>
#include <vector>
int pivot(int *arr, int start, int end)
{
    if (!arr)
        return -1;
    int point{};
    for (int i{start}; i < end; i++)
    {
        if (arr[i] <= arr[end])
        {
            ++point;
        }
    }
    return start + point;
}
void Merge(int *arr, int start, int end, int Pivot_point)
{
    std::vector<int> copy(end - start + 1);
    int small_index{};
    int big_index{Pivot_point - start + 1};
    for (int i{start}; i < end; i++)
    {
        if (arr[i] <= arr[end])
        {
            copy[small_index++] = arr[i];
        }
        else
        {
            copy[big_index++] = arr[i];
        }
    }
    copy[Pivot_point - start] = arr[end];
    int index{};
    while (start <= end)
    {
        arr[start] = copy[index];
        start++, index++;
    }
}
void quicksort(int *arr, int start, int end)
{
    if (start >= end)
        return;
    int Pivot = pivot(arr, start, end);
    Merge(arr, start, end, Pivot);
    quicksort(arr, start, Pivot - 1);
    quicksort(arr, Pivot + 1, end);
}
int main()
{
    const int size = 7;
    int arr[7]{6, 2, 5, 1, 4, 2, 3};
    quicksort(arr, 0, size - 1);
    for (int i{}; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
}

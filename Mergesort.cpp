#include <iostream>
#include <vector>
void Merge(int* arr,int start, int mid, int end){
    int left = start, right = mid+1, index = 0;
    std::vector<int>result(end-start+1);
    while(left <= mid && right <= end){
        if(arr[left] <= arr[right]){
            result[index] = arr[left];
            left++,index++;
        }
        else{
            result[index] = arr[right];
            index++,right++;
        }
    }
    while(left <= mid){
        result[index] = arr[left];
        index++,left++;
    }
    while(right <= end){
        result[index] = arr[right];
        index++,right++;
    }
    index = 0;
    while (start <= end){
        arr[start] = result[index];
        index++,start++;
    }
}
void merge(int*arr,int start,int end){
    if(start == end) return;

    int mid = start + (end-start)/2;
    merge(arr,start,mid);
    merge(arr,mid+1,end);
    Merge(arr,start,mid,end);
}
int main(){
    const int size = 5;
    int arr[10]{19,342,234,65,23};
    merge(arr,0,9);
    for(int i{}; i<size; i++){
        std::cout<<arr[i]<<" ";
    }
    
}

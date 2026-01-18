
#include<iostream>
#include<vector>
using namespace std;

void merge(int arr[], int st, int mid, int end) {

    vector<int> temp;
    int i = st;
    int j = mid + 1;

    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j])
            temp.push_back(arr[i++]);
        else
            temp.push_back(arr[j++]);
    }

    while(i<=mid)
        temp.push_back(arr[i++]);

    while(j<=end)
        temp.push_back(arr[j++]);

    for(int k=0;k<temp.size(); k++)
        arr[st + k] = temp[k];
}

void mergeSort(int arr[], int st, int end) {

    if (st<end) {
        int mid = (st + end)/2;
        mergeSort(arr, st, mid);
        mergeSort(arr, mid + 1, end);
        merge(arr, st, mid, end);
    }
}

void display(int arr[], int n) {
    for (int i=0;i<n;i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main(){
    int arr1[] = {12, 11, 13, 5, 6, 7};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    mergeSort(arr1, 0, n1 - 1);
    display(arr1, n1);

    int arr2[] = {38, 27, 43, 3, 9, 82, 10};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    mergeSort(arr2, 0, n2 - 1);
    display(arr2, n2);

    return 0;
}

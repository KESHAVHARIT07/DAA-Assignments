
#include <iostream>
#include <climits>
using namespace std;

int maxCrossingSum(int arr[], int st, int mid, int end) {

    int sum = 0;
    int leftSum=INT_MIN;

    for (int i = mid; i >= st; i--) {
        sum += arr[i];
        if (sum>leftSum)
            leftSum = sum;
    }

    sum = 0;
    int rightSum=INT_MIN;

    for (int i=mid+1;i<=end; i++) {
        sum += arr[i];
        if (sum > rightSum)
            rightSum = sum;
    }

    return leftSum + rightSum;
}

int maxSubArraySum(int arr[],int st,int end) {

    if(st==end)
        return arr[st];

    int mid = (st+end)/2;

    int leftMax=maxSubArraySum(arr, st, mid);
    int rightMax=maxSubArraySum(arr, mid + 1, end);
    int crossMax=maxCrossingSum(arr, st, mid, end);

    return max(max(leftMax, rightMax), crossMax);
}

int main() {

    int arr[]={-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "Maximum subarray sum is: "
         << maxSubArraySum(arr, 0, n - 1);

    return 0;
}




c#include <stdio.h>
int binarySearchRecursive(int arr[], int low, int high, int target) {
    if(low>high)
        return -1;
    int mid= low+(high-low)/2;
    printf("%d\n", arr[mid]);
    if(arr[mid] == target)
        return mid;
    else if(arr[mid]<target)
        return binarySearchRecursive(arr, mid+1, high, target);
    return binarySearchRecursive(arr, low, mid-1, target);
}
int main(){
    int n, target;
    scanf("%d", &n); // Array size
    int arr[n];
    for (int i=0; i<n; i++){
        scanf("%d", &arr[i]); // Array elementsdd 
    }
    scanf("%d", &target); // Target element
    int index = binarySearchRecursive(arr, 0, n-1, target);
    if(index != -1)
        printf("%d\n", index); // Index if found
    else
        printf("Element not found\n"); // If not found
    return 0;
}
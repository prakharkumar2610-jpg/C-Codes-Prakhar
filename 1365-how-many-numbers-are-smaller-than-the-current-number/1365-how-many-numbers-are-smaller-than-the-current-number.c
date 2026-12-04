int* smallerNumbersThanCurrent(int* nums, int n, int* returnSize) {
    *returnSize=n;
    int i,j;
    int* arr=(int*)malloc(n*sizeof(int));
    for(i=0;i<n;i++){
        int c=0;
        for(j=0;j<n;j++){
            if(nums[j]<nums[i]){
                c++;
            }
        }
        arr[i]=c;
    }
    for(i=0;i<n;i++){
        nums[i]=arr[i];
    } 
    free(arr);
    return nums;
}
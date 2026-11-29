class Solution {
    bool isNumberExists(vector<int>& arr, int search){
        for(int i =0;i<arr.size();i++) {
            if (arr[i]==search) return true;
        }
        return false;
    }
public:
    // int findKthPositive(vector<int>& arr, int k) {
    //     // brute approach is simple,

    // //on^2
    //     int n = arr.size();
    //     int countMissing = 0;
    //     for(int i =1;i<=arr[n-1];i++){

    //         // check is i exists in this array
    //         if(!isNumberExists(arr,i)) countMissing++;
    //         if(countMissing==k) return i;
            

    //     }
    //   return arr[n-1]+ k-countMissing;

    // }


     int findKthPositive(vector<int>& arr, int k) {
        if(k<arr[0]) return k;
        int n = arr.size();

        int start = 0;
        int end = n-1;
        int rightMostIndex = 0;
        while(start<=end){
            int mid = end + (start-end)/2;
            // based on this index 
            // we are going to find how many values is missing from this 
            int missingNumber = arr[mid] - mid -1;
            if(missingNumber<k){
                rightMostIndex = mid;
                start = mid+1;
            }
            else end = mid-1;

        }
        // cout<<rightMostIndex<<" "<<arr[rightMostIndex]<<endl;
    return arr[rightMostIndex]  + k - (arr[rightMostIndex] - rightMostIndex - 1);
        // return rightMostIndex;
     }
};
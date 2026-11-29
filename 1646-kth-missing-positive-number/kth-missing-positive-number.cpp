class Solution {
    bool isNumberExists(vector<int>& arr, int search){
        for(int i =0;i<arr.size();i++) {
            if (arr[i]==search) return true;
        }
        return false;
    }
public:
    int findKthPositive(vector<int>& arr, int k) {
        // naive approach is simple,

        int n = arr.size();
        int countMissing = 0;
        for(int i =1;i<=arr[n-1];i++){

            // check is i exists in this array
            if(!isNumberExists(arr,i)) countMissing++;
            if(countMissing==k) return i;
            

        }
      return arr[n-1]+ k-countMissing;
        return 0;
    }
};
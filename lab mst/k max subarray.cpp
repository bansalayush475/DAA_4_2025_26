class Solution {
  public:
    vector<int> maxOfSubarrays(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        vector<int>arr1;
        for(int i=0;i<=n-k;i++)
        {
            int a=arr[i];
        
        for(int j=i;j<=i+k-1;j++)
        {
            a=max(a,arr[j]);
        }
        arr1.push_back(a);
        
    }
    return arr1;
    }
};
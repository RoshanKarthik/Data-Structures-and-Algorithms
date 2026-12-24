class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n = arr.size();
        if(k <= 0 || k > n) return 0;
        int sum = 0;
        for(int i=0; i<k; i++){
            sum += arr[i];
        }

        int count = (sum/k >= threshold) ? 1 : 0;

        for(int i=k; i<n; i++){
            sum += arr[i] - arr[i-k];
            if(sum/k >= threshold) count++;
        }

        return count;
    }
};
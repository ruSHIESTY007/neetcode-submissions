class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        if (n == 1) {
            arr[0] = -1;
            return arr;
        }
        int curr_max = arr[n-1];

        for (int i = n - 2; i >= 0; --i) {
            int entry = arr[i];
            arr[i] = curr_max;
            curr_max = curr_max > entry ? curr_max : entry;

        }
        arr[n - 1] = -1;
        
        return arr;
        
    }
};
class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();
        k = k % n;                  // handle k > n

        vector<int> temp(k);

        // Step 1: store last k elements
        for(int i=0;i<k;i++){
            temp[i] = nums[n-k+i];
        }

        // Step 2: shift remaining elements right
        for(int i=n-1;i>=k;i--){
            nums[i] = nums[i-k];
        }

        // Step 3: copy temp to beginning
        for(int i=0;i<k;i++){
            nums[i] = temp[i];
        }
    }
};

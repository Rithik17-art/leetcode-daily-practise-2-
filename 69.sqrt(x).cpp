class Solution {
public:
    int mySqrt(int x) {
        if (x < 2) return x;
        
        int left = 1, right = x / 2;
        int ans = 0;
        
        while (left <= right) {
            int mid = left + (right - left) / 2;
            
            // Using division (mid <= x / mid) prevents integer overflow
            if (mid <= x / mid) {
                ans = mid;      // mid is a valid candidate
                left = mid + 1;  // search for a larger integer
            } else {
                right = mid - 1; // mid is too big
            }
        }
        
        return ans;
    }
};
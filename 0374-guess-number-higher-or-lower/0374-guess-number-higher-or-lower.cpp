/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int left = 1, right = n;
        while (left <= right) {
            int mid = left + (right - left) / 2; // Avoids integer overflow
            int res = guess(mid);
            
            if (res == 0) return mid;  // Correct guess
            else if (res == -1) right = mid - 1; // Target is smaller
            else left = mid + 1;  // Target is larger
        }
        return -1; 
    }
};
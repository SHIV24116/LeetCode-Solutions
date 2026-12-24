class Solution {
public:
    int bulbSwitch(int n) {
            // Range of n	Bulbs remaining ON	Answer
            //     1–3      1	                  1
            //     4–8	    1, 4	              2
            //     9–15	    1, 4, 9               3
            //     16–24	1, 4, 9, 16	          4
            //     25–35	1, 4, 9, 16, 25	      5
        return sqrt(n);
    }
};
/*
    Problem given a number start, you have to convert goal

    output : count of flips to be changed to reach goal

*/

/*
    Solution: Use XOR operation, XOR will set to 1 for 1 ^ 0 and 0 ^ 1 case

    eg: start = 10, goal = 7
    10 -> 1 0 1 0
    7 ->  0 1 1 1

    xor -> 1 1 0 1

    we can say count as 3 (count the set bits)
*/

#include<stdio.h>
#include<limits.h>
#include<stdint.h>

int minBitFlips(int start, int goal) {
    int xor_diff = start ^ goal;
    int count = 0;

    /* Use this method instead of traversing the whole bits in int, this takes Time complexity as log 2 (n) */
    while(xor_diff > 0)
    {
        int xor_diff_rem = xor_diff % 2;
        if(xor_diff_rem == 1) count++;
        xor_diff = xor_diff / 2;
    }

    return count;
}

int main()
{

    int number = 10, goal = 7;
    int result;
    result = minBitFlips(number, goal);
    printf("result %d", result);

    return 0;
}
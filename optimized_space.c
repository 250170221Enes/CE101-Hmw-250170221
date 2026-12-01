#include <stdio.h>

/* Optimized for LeetCode 121: O(n) time, O(1) extra space.
   Idea: one pass, remembering the lowest price seen so far. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int lowest = prices[0]; /* lowest price seen so far */
    int best = 0;           /* best profit seen so far (0 = no trade) */

    for (int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - lowest; /* sell today, bought at the lowest */
        if (profit > best) {
            best = profit;
        }
        if (prices[i] < lowest) {
            lowest = prices[i];
        }
    }
    return best;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    return 0;
}

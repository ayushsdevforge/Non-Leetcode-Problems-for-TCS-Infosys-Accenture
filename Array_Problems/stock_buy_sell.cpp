#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int maxProfitBrute(const vector<int>& prices) {
        int max_profit = 0;
        for (size_t i = 0; i < prices.size(); i++) {
            for (size_t j = i + 1; j < prices.size(); j++) {
                max_profit = max(max_profit, prices[j] - prices[i]);
            }
        }
        return max_profit;
    }


    int maxProfit(const vector<int>& prices) {
        int min_price = 1e9, max_profit = 0;
        for (int price : prices) {
            min_price = min(min_price, price);
            max_profit = max(max_profit, price - min_price);
        }
        return max_profit;
    }

int main() {
    vector<int> arr = {12, 3, 5, 7, 19, 3, 12};
    cout << "Original array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";

    vector<int> prices = {7, 1, 5, 3, 6, 4};
    cout << "Max Stock Profit: " << maxProfitBrute(prices) << "\n";
    prices = {7, 1, 5, 3, 6, 4};
    cout << "Max Stock Profit: " << maxProfit(prices) << "\n";
    return 0;
}

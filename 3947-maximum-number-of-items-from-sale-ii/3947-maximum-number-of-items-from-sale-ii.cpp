class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0);
        vector<int> freeCount(n + 1, 0);
        int minPrice = INT_MAX;
        // Step 1: Count frequencies and find minimum price
        for (auto &item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }
        // Step 2: Count eligible free items for each factor
        for (int f = 1; f <= n; f++) {
            if (freq[f] == 0)
                continue;
            int count = 0;
            for (int j = f; j <= n; j += f) {
                count += freq[j];
            }
            freeCount[f] = count - 1;
        }
        // Step 3: Sort items according to price
        sort(items.begin(), items.end(),
             [](const auto &a, const auto &b) {
                 return a[1] < b[1];
             });
        long long ans = 0;
        long long money = budget;
        // Step 4: Purchase beneficial special offers
        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];
            if (price >= 2LL * minPrice)
                break;
            long long take = min(
                (long long)freeCount[factor],
                money / price
            );
            ans += 2 * take;
            money -= take * price;
        }
        // Step 5: Spend remaining money on cheapest item
        ans += money / minPrice;
        return ans;
    }
};
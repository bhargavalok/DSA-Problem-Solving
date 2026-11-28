class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        const int INF = 1e9 + 7;

        vector<int> freq(n + 1, 0);
        int global_min_p = INF;

        for (const auto& item : items) {
            freq[item[0]]++;
            global_min_p = min(global_min_p, item[1]);
        }

        // Precompute free_cap for each factor f
        vector<int> free_cap(n + 1, 0);
        for (int f = 1; f <= n; ++f) {
            if (freq[f] == 0) continue;
            int multiples = 0;
            for (int m = f; m <= n; m += f) {
                multiples += freq[m];
            }
            free_cap[f] = multiples - 1;
        }

        // Each item i independently offers free_cap[factor_i] high-yield (+2) copies at price_i
        vector<pair<int, int>> bundles;
        bundles.reserve(n);
        for (const auto& item : items) {
            int cap = free_cap[item[0]];
            if (cap > 0 && item[1] < 2LL * global_min_p) {
                bundles.push_back({item[1], cap});
            }
        }

        sort(bundles.begin(), bundles.end());

        long long rem_budget = budget;
        long long ans = 0;
        long long last_p = -1;

        for (const auto& [p, cap] : bundles) {
            if (rem_budget < p) break;
            long long take = min<long long>(cap, rem_budget / p);
            if (take > 0) {
                ans += take * 2;
                rem_budget -= take * p;
                last_p = p;
            }
        }

        long long base_items = rem_budget / global_min_p;
        long long best = ans + base_items;

        // Check if refunding the most expensive high-yield copy allows buying 3 base items
        if (last_p != -1) {
            long long alt_base = (rem_budget + last_p) / global_min_p;
            best = max(best, (ans - 2) + alt_base);
        }

        return static_cast<int>(best);
    }
};
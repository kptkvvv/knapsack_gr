#include "knapsack.hpp"

using namespace std;

int knapsack_gr(int W, vector<Item>& items, int& total_w){
    int n = items.size();
    for (int i = 0; i < n; i++) 
        items[i].val_per_w = (double)items[i].value / items[i].weight;
    sort(items.begin(), items.end(), [](Item a, Item b){
        return a.val_per_w > b.val_per_w;
    });
    total_w = 0;
    int val = 0;

    for (int i = 0; i < n; i++){
        if (total_w + items[i].weight <= W){
            total_w += items[i].weight;
            val += items[i].value;
        }
    }
    return val;
}
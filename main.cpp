#include <iostream>
#include <vector>
#include <fstream>
#include "knapsack.hpp"

using namespace std;

int main() {
    ifstream in("ks_200_1");
    if (!in.is_open()) return 1;

    int n, W;
    in >> n >> W;
    
    vector<Item> items(n);
    for (int i = 0; i < n; i++) {
        in >> items[i].value >> items[i].weight;
    }

    int final_weight = 0;
    int final_value = knapsack_gr(W, items, final_weight);

    cout << "value: " << final_value << " weight: " << final_weight << " (capacity: " << W << ")" << endl;

    return 0;
}

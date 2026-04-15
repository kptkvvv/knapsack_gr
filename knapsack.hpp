#ifndef KNAPSACK_HPP
#define KNAPSACK_HPP

#include <vector>
#include <algorithm>

struct Item{
    int id;
    int value;
    int weight;
    double val_per_w;
};

int knapsack_gr(int W, std::vector<Item>& items, int& total_w);

#endif

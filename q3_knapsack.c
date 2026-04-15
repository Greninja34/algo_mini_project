#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int weight;
    int value;
} Item;

// Knapsack exhaustive search using bit-masking
int knapsack(Item items[], int n, int W) {
    int max_value = 0;
    long long total_subsets = 1LL << n;

    for (long long i = 0; i < total_subsets; i++) {
        int current_weight = 0;
        int current_value = 0;

        for (int j = 0; j < n; j++) {
            if (i & (1LL << j)) {
                current_weight += items[j].weight;
                current_value += items[j].value;
            }
        }

        if (current_weight <= W && current_value > max_value) {
            max_value = current_value;
        }
    }
    return max_value;
}

// Same as knapsack, but prints the optimal subset logic for small n
int knapsack_trace(Item items[], int n, int W) {
    int max_value = 0;
    long long best_subset = 0;
    long long total_subsets = 1LL << n;

    printf("\n--- 0/1 Knapsack Exhaustive Search Trace ---\n");
    for (long long i = 0; i < total_subsets; i++) {
        int current_weight = 0;
        int current_value = 0;

        for (int j = 0; j < n; j++) {
            if (i & (1LL << j)) {
                current_weight += items[j].weight;
                current_value += items[j].value;
            }
        }

        if (current_weight <= W && current_value > max_value) {
            max_value = current_value;
            best_subset = i;
        }
    }
    
    printf("Optimal Subset Mask: %lld (Binary: ", best_subset);
    for (int j = n-1; j >= 0; j--) {
        printf("%d", (best_subset & (1LL << j)) ? 1 : 0);
    }
    printf(")\n");
    printf("Optimal Value: %d\n", max_value);
    printf("Included Items:\n");
    for (int j = 0; j < n; j++) {
        if (best_subset & (1LL << j)) {
            printf("  Item %d (w=%d, v=%d)\n", j+1, items[j].weight, items[j].value);
        }
    }

    return max_value;
}

int main() {
    // Part 1: Trace the given small problem
    Item test_items[] = {{2, 3}, {3, 4}, {4, 5}, {5, 6}};
    int W_test = 8;
    int n_test = 4;
    
    knapsack_trace(test_items, n_test, W_test);

    // Part 2: Benchmarking n = 5, 10, 15, 20, 25
    printf("\n--- Benchmarking Run Times ---\n");
    printf("n\tTime(seconds)\n");

    int ns[] = {5, 10, 15, 20, 25};
    int num_tests = 5;
    
    // Constant seed for reproducible "constant" item weights and values in benchmark
    srand(42); 
    Item bench_items[25];
    for (int i = 0; i < 25; i++) {
        bench_items[i].weight = (rand() % 20) + 1; // 1 to 20
        bench_items[i].value = (rand() % 50) + 1;  // 1 to 50
    }

    // Since weights are random, W needs to scale with n, say sum of weights / 2
    for (int i = 0; i < num_tests; i++) {
        int n = ns[i];
        int W_bench = 0;
        for(int j=0; j<n; j++) W_bench += bench_items[j].weight;
        W_bench /= 2;

        clock_t start = clock();
        knapsack(bench_items, n, W_bench);
        clock_t end = clock();
        
        double cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
        printf("%d\t%.6f\n", n, cpu_time_used);
    }

    return 0;
}

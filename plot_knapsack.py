import matplotlib.pyplot as plt
import numpy as np

n_values = [5, 10, 15, 20, 25]
times = [0.000001, 0.000043, 0.001576, 0.061015, 2.400943]

# Calculate theoretical curve C * 2^n
# Let's fit the constant C using the last point n=25
C = times[-1] / (2 ** n_values[-1])
theoretical_times = [C * (2 ** n) for n in n_values]

plt.figure(figsize=(8, 6))

# Plot empirical time
plt.plot(n_values, times, marker='o', label='Empirical Time (s)', color='b', linewidth=2)

# Plot theoretical time
plt.plot(n_values, theoretical_times, marker='s', linestyle='--', label='Theoretical Time (O(2^n))', color='r')

plt.title('Exhaustive Knapsack Performance: Empirical vs Theoretical')
plt.xlabel('Number of items (n)')
plt.ylabel('Execution Time (seconds)')
plt.xticks(n_values)
plt.yscale('log') # Log scale helps to see the exponential nature clearly
plt.grid(True, which="both", ls="--", alpha=0.5)
plt.legend()

plt.tight_layout()
plt.savefig('knapsack_plot.png')
print("Plot saved as knapsack_plot.png")


#include <iostream>
using namespace std;

int main() {
    // Initial free memory blocks, in memory order
    int freeBlocks[] = {100, 500, 200, 300, 600};
    const int blockCount = sizeof(freeBlocks) / sizeof(freeBlocks[0]);

    int choice;

    while (true) {
        cout << "\nMemory Allocation Menu\n";
        cout << "1. First Fit\n";
        cout << "2. Best Fit\n";
        cout << "3. Worst Fit\n";
        cout << "4. Exit\n";
        cout << "Choose a strategy: ";

        if (!(cin >> choice)) {
            break;
        }

        if (choice == 4) {
            cout << "Exiting program.\n";
            break;
        }

        if (choice < 1 || choice > 4) {
            cout << "Invalid menu choice. Please try again.\n";
            continue;
        }

        int request;
        cout << "Enter the memory block size to allocate: ";

        if (!(cin >> request)) {
            break;
        }

        if (request <= 0) {
            cout << "Please enter a size greater than zero.\n";
            continue;
        }

        int selectedIndex = -1;

        for (int i = 0; i < blockCount; i++) {
            if (freeBlocks[i] < request) {
                continue;
            }

            if (choice == 1) {
                selectedIndex = i;
                break;
            }

            if (selectedIndex == -1 ||
                (choice == 2 && freeBlocks[i] < freeBlocks[selectedIndex]) ||
                (choice == 3 && freeBlocks[i] > freeBlocks[selectedIndex])) {
                selectedIndex = i;
            }
        }

        if (selectedIndex == -1) {
            cout << "Allocation failed: no free block is large enough.\n";
        } else {
            freeBlocks[selectedIndex] -= request;
            cout << "Allocation successful in block "
                 << selectedIndex + 1 << ".\n";
        }

        cout << "\nRemaining free blocks:\n";
        for (int i = 0; i < blockCount; i++) {
            cout << "Block " << i + 1 << ": "
                 << freeBlocks[i] << " units free\n";
        }
    }

    return 0;
}

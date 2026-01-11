#include <stdio.h>

int main() {
    int n = 10; // Aap yahan n ki desired value set kar sakte hain
    for (int i = 1; i <= 2 * (n - 1); i = i + 2) {
        printf("%d ", i);
    }
    return 0;
}

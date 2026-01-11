#include <stdio.h>

int main() {
    int n = 5; // Aap yahan n ki desired value set kar sakte hain
    for (int i = 4; i <= 3 * (n + 1); i = i + 3) {
        printf("%d ", i);
    }
    return 0;
}
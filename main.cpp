#include <string>
#include <vector>

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void digit_sum() {
    int n = 9081;
    int total = 0;
    while (n > 0) {
        total += n % 10;
        n /= 10;
    }
    (void)total;
}

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

extern "C" int cedar_bridge();
extern "C" void calm_hollow();
extern "C" void silver_boulder();
extern "C" void verdant_cove();

int main() {
    count_zeros();
    digit_sum();
    digit_count();
    calm_hollow();
    silver_boulder();
    verdant_cove();
    return cedar_bridge();
}

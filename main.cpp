#include <string>
#include <vector>

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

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

extern "C" int cedar_bridge();
extern "C" void lunar_lantern();
extern "C" void radiant_delta();
extern "C" void placid_crescent();
extern "C" void lunar_prism();

int main() {
    digit_count();
    count_zeros();
    digit_sum();
    lunar_lantern();
    radiant_delta();
    placid_crescent();
    lunar_prism();
    return cedar_bridge();
}

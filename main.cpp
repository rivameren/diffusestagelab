#include <string>
#include <vector>

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

extern "C" int cedar_bridge();
extern "C" void brisk_vale();
extern "C" void cobalt_summit();
extern "C" void gentle_vale();

int main() {
    digit_count();
    brisk_vale();
    cobalt_summit();
    gentle_vale();
    return cedar_bridge();
}

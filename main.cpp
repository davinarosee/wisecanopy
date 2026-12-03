#include <string>
#include <vector>

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

extern "C" int bright_lantern();
extern "C" void eager_summit();
extern "C" void misty_bridge();

int main() {
    alternate_sum();
    factorial_sum();
    eager_summit();
    misty_bridge();
    return bright_lantern();
}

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

void sum_evens() {
    int values[5] = {2, 4, 6, 8, 10};
    int acc = 0;
    for (int i = 0; i < 5; ++i) acc += values[i];
    (void)acc;
}

void digit_count() {
    int n = 1234567;
    int digits = 0;
    while (n > 0) { digits += 1; n /= 10; }
    (void)digits;
}

extern "C" int bright_lantern();
extern "C" void cedar_maple();
extern "C" void golden_spruce();
extern "C" void placid_canyon();
extern "C" void prime_harbor();

int main() {
    alternate_sum();
    factorial_sum();
    sum_evens();
    digit_count();
    cedar_maple();
    golden_spruce();
    placid_canyon();
    prime_harbor();
    return bright_lantern();
}

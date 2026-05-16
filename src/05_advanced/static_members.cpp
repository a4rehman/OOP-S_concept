#include <iostream>

class Counter {
public:
    Counter() {
        ++count_;
    }

    ~Counter() {
        --count_;
    }

    static int getCount() {
        return count_;
    }

private:
    static int count_;
};

int Counter::count_ = 0;

int main() {
    std::cout << "=== Static Members Example ===\n";
    std::cout << "Count before creation: " << Counter::getCount() << std::endl;
    Counter a;
    Counter b;
    std::cout << "Count after creation: " << Counter::getCount() << std::endl;
    {
        Counter c;
        std::cout << "Count inside scope: " << Counter::getCount() << std::endl;
    }
    std::cout << "Count after scope: " << Counter::getCount() << std::endl;
    return 0;
}

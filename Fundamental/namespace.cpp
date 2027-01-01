#include<iostream>

// namespace dipakai untuk mengelompokkan kode agar nama yang sama tidak bentrok

namespace first {
    int x = 1;
}

namespace second {
    int x = 2;

}

int main () {
    using namespace second;
    std::cout << x << '\n';

    std::cout <<  first::x << '\n';
    std::cout <<  second::x;

    return 0;
}
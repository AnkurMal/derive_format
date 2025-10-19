#include <print>
#include "derive_format.h"

struct Foo {
    int x;
};
DERIVE_FORMAT(Foo);

struct Person {
    int x;
    int y;
    Foo f;
    std::vector<int> vec;
};
DERIVE_FORMAT(Person);

int main() {
    Person per{1, 2, {1}, {1, 2}};

    std::println("{}", per); // prints { x: 1, y: 2, f: { x: 1 }, vec: [1, 2] }
}
// #include <cassert>
#include <stdio.h>
#include "graphlib.h"

void TEST_ARR_LEN() {
    Vertex a = {.id = 10};
    Vertex b = {.id = 20};
    Vertex c = {.id = 30};

    Vertex *single[] = {&a};
    Vertex *triangle[] = {&a, &b, &c};

    _Static_assert(ARR_LEN(single) == 1, "Expected one vertex");
    _Static_assert(ARR_LEN(triangle) == 3, "Expected three vertices");
}

int main() {
    TEST_ARR_LEN();

    return 0;
}

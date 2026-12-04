#include <stdio.h>
#include <assert.h>
#include "calculator.h"

int main() {

    assert(add(10, 5) == 15);
    assert(subtract(10, 5) == 5);
    assert(multiply(10, 5) == 50);
    assert(divide(10, 5) == 2);

    printf("All tests passed!\n");

    return 0;
}
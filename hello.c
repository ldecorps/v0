#include <stdio.h>
#include "hello.h"

const char *hello_str(void) {
    return "Hello, world!\n";
}

#ifndef TEST_BUILD
int main(void) {
    printf("%s", hello_str());
    return 0;
}
#endif

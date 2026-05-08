#include <stdio.h>
#include <string.h>
#include "hello.h"

int main(void) {
    const char *s = hello_str();
    const char *expected = "Hello, world!\n";
    if (strcmp(s, expected) != 0) {
        fprintf(stderr, "FAIL: expected '%s' but got '%s'\n", expected, s);
        return 1;
    }
    printf("PASS: output matches expected\n");
    return 0;
}
 
#include <stdio.h>

char *temp_name(void) {
    return tempnam("/tmp", "app");
}

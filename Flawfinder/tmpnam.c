#include <stdio.h>

char *temp_name(char *name) {
    return tmpnam(name);
}

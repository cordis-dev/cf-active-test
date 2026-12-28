#include <stdio.h>

char *current_user(char *name) {
    return cuserid(name);
}

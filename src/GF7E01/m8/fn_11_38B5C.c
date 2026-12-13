#include "types.h"

int fn_11_38B5C(s8* p) {
    int i;
    if (p != NULL) {
        i = 0;
        while (i < 0x24 && *p != -2) {
            i++;
            p++;
        }
        return i;
    }
    return 0;
}

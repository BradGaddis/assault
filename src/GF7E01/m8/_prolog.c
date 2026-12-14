#include "m8/m8_scenario.h"

extern void (*_ctors[])(void);
extern unsigned int lbl_8029E440[];

void _prolog(void) {
    void (**p)(void);

    for (p = _ctors; *p != 0; p++) {
        (*p)();
    }
    InitScenarioManager(lbl_8029E440[0]);
}

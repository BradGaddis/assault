#include "dolphin/types.h"

extern void OSReport(const char *fmt, ...);
extern u8 *OSGetStackPointer(void);
extern const char lbl_11_rodata_0[];
extern const char lbl_11_rodata_28[];
extern const char lbl_11_rodata_50[];
extern const char lbl_11_rodata_6C[];
void _unresolved(void) {
    u32 i;
    u8 *p;

    OSReport(lbl_11_rodata_0);
    OSReport(lbl_11_rodata_28);
    i = 0;
    p = OSGetStackPointer();
    while (p != 0 && p != (u8 *)-1 && i++ < 0x10) {
        OSReport(lbl_11_rodata_50, p, *(u32 *)p, *(u32 *)(p + 4));
        p = *(u8 **)p;
    }
    OSReport(lbl_11_rodata_6C);
}

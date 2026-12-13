#include "types.h"

typedef struct { u16 id; u16 pad; void* fn; } Ent;
extern Ent lbl_11_rodata_70[];
extern Ent lbl_11_rodata_288[];
extern void fn_8001FF2C(u16 id);
extern void fn_800207B8(u16 id);
void fn_11_208(void) {
    u32 i;
    for (i = 0; i < 0x43; i++) fn_8001FF2C(lbl_11_rodata_70[i].id);
    for (i = 0; i < 0x14; i++) fn_800207B8(lbl_11_rodata_288[i].id);
}

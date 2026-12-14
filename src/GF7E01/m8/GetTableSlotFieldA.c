#include "dolphin/types.h"

extern u8 lbl_11_data_1D50[];
typedef struct { u8 pad[0xC]; u32 f; u32 pad2; } Slot;
u32 GetTableSlotFieldA(u32 i) {
    return ((Slot *)lbl_11_data_1D50)[i].f;
}

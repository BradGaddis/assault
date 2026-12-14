#include "dolphin/types.h"

extern u8 lbl_11_data_1D50[];
typedef struct { u8 pad[8]; u32 f; u8 pad2[8]; } Slot;
u32 GetTableSlotFieldB(u32 i) {
    return ((Slot *)lbl_11_data_1D50)[i].f;
}

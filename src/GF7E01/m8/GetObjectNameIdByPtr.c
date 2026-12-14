#include "dolphin/types.h"

typedef struct {
    u16 field_00;
    u16 field_02;
    u8 pad_04[16];
} Data1D50;

extern Data1D50 lbl_11_data_1D50[];

u16 GetObjectNameIdByPtr(u8* p, int flag) {
    if (p != NULL) {
        if (flag == 0) {
            return lbl_11_data_1D50[*(s16*)(p + 8)].field_00;
        }
        if (lbl_11_data_1D50[*(s16*)(p + 8)].field_02 != 0) {
            return lbl_11_data_1D50[*(s16*)(p + 8)].field_02;
        }
        return lbl_11_data_1D50[*(s16*)(p + 8)].field_00;
    }
    return lbl_11_data_1D50[42].field_00;
}

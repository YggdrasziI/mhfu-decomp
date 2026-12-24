/* unit_088932A8: 0x088932A8-0x08893390 (ULES01213) */
#include "unk_text.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 pad0[0x158];
    u16 unk158;
    u16 unk15A;
    u8 pad15C[0x162 - 0x15C];
    u16 unk162;
    u8 pad164[0x2628 - 0x164];
    u16 unk2628[1];
} Obj;

u16 func_088932A8(Unk08A631A8 *arg0) {
    Obj *obj = (Obj *)arg0;
    s32 n;
    s32 start;
    s32 i;
    s32 j;

    n = arg0->unk11E;
    if (arg0->unk15A < n) {
        return arg0->unk158;
    }
    start = arg0->unk162;
    for (i = start; i < n; i++) {
        if (arg0->unk22968[i] == 0) {
            for (j = 0; j < 0xFFF0; j++) {
                if (obj->unk2628[j] == i) {
                    obj->unk2628[j] = 0xFFFF;
                    break;
                }
            }
            return i;
        }
    }
    if (start != 0) {
        (arg0->unk162)--;
    }
    start = arg0->unk162;
    for (j = 0; j < 0xFFF0; j++) {
        if (obj->unk2628[j] == start) {
            obj->unk2628[j] = 0xFFFF;
            break;
        }
    }
    return arg0->unk162;
}

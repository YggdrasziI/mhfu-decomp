/* unit_08893198: 0x08893198-0x088932A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */

#include "unk_text.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 func_088932A8(Unk08A631A8 *);

s32 func_08893198(Unk08A631A8 *arg0, u16 arg1) {
    u16 *slot;
    u16 idx;

    if (arg1 >= 0xFFF0) {
        return 0;
    }
    slot = &((u16 *)((char *)arg0 + 0x2628))[arg1];
    idx = *slot;
    if (idx != 0xFFFF) {
        arg0->unk22968[idx] = 2;
        return 0;
    }
    arg0->unk158 = func_088932A8(arg0);
    *slot = arg0->unk158;
    arg0->unk22608[arg0->unk158] = arg1;
    arg0->unk22968[arg0->unk158] = 2;
    arg0->unk15A += 1;
    if (arg0->unk15A > arg0->unk11E) {
        arg0->unk15A = arg0->unk11E;
    }
    if (arg0->unk15A < arg0->unk11E) {
        arg0->unk158 += 1;
    }
    return 1;
}

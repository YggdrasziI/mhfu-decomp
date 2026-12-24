/* unit_08886124: 0x08886124-0x0888617C (ULES01213)
 *
 * Bounds (hypothesis): 4 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u16 func_08886124(Unk08A62D90 *arg0) {
    return arg0->unk1C[2];
}

s32 func_0888612C(Unk08A62D90 *arg0) {
    return arg0->unk24;
}

void func_08886134(Unk08A62D90 *arg0) {
    s32 temp_a1;
    s32 temp_a1_2;

    temp_a1 = arg0->unk14;
    if (temp_a1 & 0x10) {
        arg0->unk14 = (s32) (temp_a1 ^ 0x10);
    }
    temp_a1_2 = arg0->unk14;
    if (temp_a1_2 & 0x20) {
        arg0->unk14 = (s32) (temp_a1_2 ^ 0x20);
    }
}

s32 func_0888616C(Unk08A62D90 *arg0) {
    return (u32) (arg0->unk4 - 8) < 2U;
}

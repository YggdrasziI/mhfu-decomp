/* unit_0887FD04: 0x0887FD04-0x0887FD64 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

void func_0887FD04(Unk08A62D84 *arg0, s32 arg1) {
    Unk08A62D84_18 *temp_a0;

    temp_a0 = &arg0->unk18[arg1];
    temp_a0->unkC = 0xFFFF;
    temp_a0->unk12 = (u16) (temp_a0->unk12 & 0xFFFE);
}

void func_0887FD2C(Unk08A62D84 *arg0, s32 arg1) {
    Unk08A62D84_18 *e = &arg0->unk18[arg1];

    e->unkE = 0xFFFF;
}

void func_0887FD48(Unk08A62D84 *arg0, s32 arg1) {
    Unk08A62D84_18 *e = &arg0->unk18[arg1];

    e->unk10 = 0xFFFF;
}

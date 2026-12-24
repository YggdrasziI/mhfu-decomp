/* unit_08880CF8: 0x08880CF8-0x08880D64 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

void func_08880CF8(Unk08A62D8C *arg0, s32 arg1) {
    Unk08A62D8C_56243C *a3;
    Unk08A62D8C_8B64 *t0;

    t0 = &arg0->unk8B64;
    a3 = &arg0->unk56243C;
    t0->unk0[arg1] = 0xFFFF;
    t0->unk8[arg1] = 0xFFFF;
    t0->unk10[arg1] = 0xFFFF;
    t0->unk18[arg1] = 0;
    t0->unk20[arg1] = 0;
    if (arg1 == 0) {
        t0->unk24 = -1;
        t0->unk28 = -1;
    }
    a3->unk0[arg1] = 0xFFFF;
    a3->unk8[arg1] = 0xFFFF;
    a3->unk10[arg1] = 0xFFFF;
    a3->unk18[arg1] = 0;
    a3->unk20[arg1] = 0;
}

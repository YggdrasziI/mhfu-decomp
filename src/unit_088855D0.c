/* unit_088855D0: 0x088855D0-0x08885644 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
extern u16 D_09BC8400[][3];
s32 func_088855D0(Unk08A62D8C *arg0, s32 arg1) {
    Unk08A62D8C_56243C *base;
    s32 i;
    u16 key;
    base = &arg0->unk56243C;
    key = D_09BC8400[arg1][0];
    for (i = 0; i < 4; i++) {
        if (D_09BC8400[base->unk20[i]][0] == key) {
            return base->unk18[i];
        }
    }
}

/* unit_0888D004: 0x0888D004-0x0888D0A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_camera.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C60 *D_08A62C60;
extern u8 func_0888D600(Unk089CBBE4_B0 *);

void func_0888D004(Unk089CBBE4_B0 *arg0) {
    Unk089CBBE4 *g = D_089CBBE4;
    Unk089CBBE4_B0_A0_0 *p = &arg0->unkA0.view0;

    if (g->unkA8D == 0 && g->unkB0[5].unk91 == 0) {
        if (func_0888D600(arg0) == 1) {
            p->unk84 = g->unkA70;
            p->unk86 = g->unkA72;
            return;
        }
        if (D_08A62C60->unk74 == 0) {
            p->unk84 = g->unkA70 & 0x100;
            p->unk86 = g->unkA72 & 0x100;
            return;
        }
    }
    p->unk86 = 0;
    p->unk84 = 0;
}

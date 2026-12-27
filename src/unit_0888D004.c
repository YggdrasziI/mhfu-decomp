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
    char *p = (char *)arg0 + 0xA0;

    if (g->unkA8D == 0 && g->unkB0[5].unk91 == 0) {
        if (func_0888D600(arg0) == 1) {
            *(u16 *)(p + 0x84) = g->unkA70;
            *(u16 *)(p + 0x86) = g->unkA72;
            return;
        }
        if (D_08A62C60->unk74 == 0) {
            *(u16 *)(p + 0x84) = g->unkA70 & 0x100;
            *(u16 *)(p + 0x86) = g->unkA72 & 0x100;
            return;
        }
    }
    *(u16 *)(p + 0x86) = 0;
    *(u16 *)(p + 0x84) = 0;
}

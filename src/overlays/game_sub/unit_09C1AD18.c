/* unit_09C1AD18: 0x09C1AD18-0x09C1ADE0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AD18_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_ui.h"
#pragma optimize_for_size off
/* func_09C1AD18_game_sub: gives each of 16 words at +0x8C a distinct random
 * value 0..15 (next free one after a draw), then clears byte +0x1190 of
 * D_089CBBEC. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C1AD18_game_sub(Unk09CFB898 *a0)
{
    s32 used;
    s32 i;
    u8 k;

    used = 0;
    for (i = 0; i < 16; i++) {
        k = (s32)func_088900C4(D_08A631A0, 1) % 16;
        while (used & (1 << k)) {
            k++;
            if (k >= 16) {
                k = 0;
            }
        }
        a0->unk8C[i] = k;
        used |= 1 << k;
    }
    ((char *)D_089CBBEC)[0x1190] = 0;
}

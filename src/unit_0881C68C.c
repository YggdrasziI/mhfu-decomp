/* unit_0881C68C: 0x0881C68C-0x0881C884 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"

/* func_0881C68C: move a grid cursor (left/right 0xA0, up/down 0x50) with wrap. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_0881C68C(Unk089CBBEC *arg0, Unk0881C68C_1 *g, u16 pad, u8 flag)
{
    s16 x = g->unk8;
    s16 y = g->unk7;
    s16 n;

    if ((pad & 0xA0) && g->unk9 > 1) {
        if (pad & 0x80) {
            x--;
            if (x < 0) {
                x = g->unk9 - 1;
            }
        } else {
            x++;
            if (x >= g->unk9) {
                x = 0;
            }
        }
        if (x == g->unk9 - 1) {
            if (y >= g->unkA) {
                y = g->unkA - 1;
                g->unk7 = y;
            }
        }
        g->unk8 = x;
        if (flag == 0) {
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        } else {
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x50) {
        if (x >= g->unk9 - 1) {
            n = g->unkA;
        } else {
            n = g->unk6;
        }
        if (n > 1) {
            if (pad & 0x10) {
                y--;
                if (y < 0) {
                    y = n - 1;
                }
            } else {
                y++;
                if (y >= n) {
                    y = 0;
                }
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        g->unk7 = y;
    }
    g->unk4 = y + g->unk6 * x;
}

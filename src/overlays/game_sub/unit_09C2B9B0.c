/* unit_09C2B9B0: 0x09C2B9B0-0x09C2BB88, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2B9B0_game_sub.
 */
#include "unk_sound.h"

/* func_09C2B9B0_game_sub: a yes/no toggle driven by the pad words
 * D_08A62C74 / D_08A62C6C; returns 1 or 2 on confirm/cancel, 0 otherwise.
 * Field names are descriptive hypotheses.
 * Matching note: the 0x2000 / sel == 0 path falls through to the shared
 * return 0 (an early return there makes the 0x80 test a beqzl). */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Toggle {
    u8 active; /* 0x0 */
    u8 pad1[3];
    u8 sel;    /* 0x4 */
} Toggle;

extern s32 D_08A62C74;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_09C2B9B0_game_sub(Toggle *p)
{
    u16 keys = (D_08A62C74 & 0xF0) | D_08A62C6C;

    if (p->active == 0) {
        return 0;
    }
    if (keys & 0x4000) {
        if (p->sel == 0) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 2;
    }
    if (keys & 0x2000) {
        if (p->sel == 0) {
            p->sel = 1;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 2;
        }
    } else if (keys & 0x80) {
        if (p->sel != 0) {
            p->sel = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (keys & 0x20) {
        if (p->sel == 0) {
            p->sel = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    }
    return 0;
}

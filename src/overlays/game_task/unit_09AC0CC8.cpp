/* unit_09AC0CC8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC0CC8_game_task.
 */
#include "unk_player.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09AC0CC8_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

static inline s32 flag_bit0(char *o) {
    return (u8)((*(s32 *)(o + 4) & 1) != 0) != 0;
}

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09D19760 *D_09D19760;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08865C88(UnkObj_A *, s32);
extern s32 func_09C33678(Unk09D19760 *, UnkObj_A *);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);
u8 *func_09AC0CC8_game_task(Unk09AC46B0 *self, u8 *p);
}

#pragma optimize_for_size off
u8 *func_09AC0CC8_game_task(Unk09AC46B0 *self, u8 *p) {
    s8 n;
    u8 found;
    Unk088CE05C *o;
    s8 i;
    s8 cnt;
    u8 *bp;
    u8 buf[4];

    switch (*p++) {
    case 0:
        i = 0;
        n = 0;
        cnt = 0;
        found = 0;
        bp = buf;
        for (; i < 4; i++) {
            o = func_088DCEBC(D_09A4F0C4, i);
            if (o != 0 && o->unk1E8 != 0xC
                && (u8)((o->unk4 & 1) != 0) != 0
                && self->unk29A == o->unk29A) {
                cnt++;
                if (cnt > 1) {
                    found = 0;
                    break;
                }
                if (func_08865C88(o, 0x80000) != 0
                    && (u8)func_09C33678(D_09D19760, o) == 1) {
                    found = 1;
                    *bp++ = i;
                    n++;
                }
            }
        }
        if (found) {
            self->unk511 = buf[self->unk322 % n];
            break;
        }
        for (;;) {
            if (p[0] == 0x45 && p[1] == 1) {
                break;
            }
            if (p[0] == 0x45 && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x45, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x45 && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x45);
        break;
    case 2:
        break;
    }
    return p;
}

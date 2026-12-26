/* unit_09C567E0: 0x09C567E0-0x09C568BC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C567E0_game_sub.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"

/* func_09C567E0_game_sub */

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883DE4(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, char *arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10);

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
s32 func_09C567E0_game_sub(UnkObj_A *p, s32 x, s32 y);
}

s32 func_09C567E0_game_sub(UnkObj_A *p, s32 x, s32 y) {
    s32 r = 0;

    if (func_08865BAC(p) == 1) {
        if (func_08864348(&p->unk80, 0, (float)x)) {
            r = y * 2 + (func_088900C4(D_08A631A0, 1) & 1);
            r = func_08883DE4(D_08A62D8C, 6, r, p->unk291, func_08866284(p), 0,
                              (char *)&p->unk200, p->unk408, p->unk40C, 0, 0);
        }
    }
    return r;
}

/* unit_09C55E48: 0x09C55E48-0x09C55F24, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55E48_game_sub.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"

/* game_sub.ovl 0x09C55E48 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
s32 func_09C55E48_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2);
}

s32 func_09C55E48_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2) {
    s32 r;

    r = 0;
    if (func_08865BAC(arg0) == 1) {
        if (func_08864348((float)arg1, &arg0->unk80, 0)) {
            r = arg2 * 2 + (func_088900C4(D_08A631A0, 1) & 1);
            r = func_08883B54(D_08A62D8C, 6, r, arg0->unk291, func_08866284(arg0), 0,
                              (char *)&arg0->unk200, arg0->unk408, arg0->unk40C, 0, 0);
        }
    }
    return r;
}

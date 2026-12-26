/* unit_09C55B00: 0x09C55B00-0x09C55BA4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55B00_game_sub.
 */
#include "unk_sound.h"
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern Unk08A62D8C *D_08A62D8C;
s32 func_09C55B00_game_sub(Unk088CE05C *p, s32 a, s32 b);
}

s32 func_09C55B00_game_sub(Unk088CE05C *p, s32 a, s32 b) {
    s32 r = 0;

    if (p->unk46A == 0 && func_08864348((float)a, &p->unk80, 0)) {
        r = func_08883B54(D_08A62D8C, 3, b, 0, func_08866284(p), 0, (char *)&p->unk200,
                          p->unk408, p->unk40C, 0, 0);
    }
    return r;
}

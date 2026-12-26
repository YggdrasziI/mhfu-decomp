/* unit_09C55950: 0x09C55950-0x09C55A00, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C55950_game_sub.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_09C556E0_game_sub(UnkObj_A *p, s32 a, s32 b, char *c, s32 d, s32 e);
s32 func_09C55950_game_sub(Unk088CE05C *p, s32 frame, s32 a, s32 b);
}

s32 func_09C55950_game_sub(Unk088CE05C *p, s32 frame, s32 a, s32 b) {
    s32 r = 0;

    if (p->unk46A == 0) {
        if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
            if (func_08864348((float)frame, &p->unk80, 0)) {
                r = func_09C556E0_game_sub(p, a, 0, (char *)&p->unk200, p->unk408, b);
            }
        }
    }
    return r;
}

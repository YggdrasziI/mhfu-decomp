/* unit_09D20ED8: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20ED8_em55.
 * Same code as func_09AF10E8_game_task (src/overlays/game_task/unit_09AF10E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20ED8_em55 (em55.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D20DA8_em55(Unk089BEE08 *, s32, s32, s32);
void func_09D20ED8_em55(Unk089BEE08 *o, s32 n, s32 a2, s32 a3, s32 a4);
}

void func_09D20ED8_em55(Unk089BEE08 *o, s32 n, s32 a2, s32 a3, s32 a4) {
    f32 f = n;
    f32 s = o->unk4B0;

    if (s != 1.0f && f == 2.0f) {
        f *= s;
    }
    if (func_08864348(&o->unk80, 0, f)) {
        func_09D20DA8_em55(o, a2, a3, a4);
    }
}

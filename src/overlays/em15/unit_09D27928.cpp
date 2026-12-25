/* unit_09D27928: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27928_em15.
 * Same code as func_09AF1190_game_task (src/overlays/game_task/unit_09AF1190.c) with other symbols.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D27928_em15 (em15.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
void func_09D27928_em15(Unk089BBC84 *p, s32 frame, s32 id);
}

void func_09D27928_em15(Unk089BBC84 *p, s32 frame, s32 id) {
    f32 t = (f32)frame;

    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    if (func_08864348(&p->unk80, 0, t)) {
        func_08812F90(D_089CBBE4, id, p);
    }
}

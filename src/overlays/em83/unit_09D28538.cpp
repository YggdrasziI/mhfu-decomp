/* unit_09D28538: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28538_em83.
 * Same code as func_09AF1728_game_task (src/overlays/game_task/unit_09AF1728.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 func_09AD84C0(UnkObj_A *self);
void func_09D28538_em83(Unk089BB4A4 *self, u8 arg1);
}

/* func_09D28538_em83 (em83.ovl, ULES01213) */
void func_09D28538_em83(Unk089BB4A4 *self, u8 arg1) {
    Unk089BB4A4_790 *p;
    s16 cur;

    self->unk790.unkF = arg1;
    p = &self->unk790;
    if (self->unk790.unkF == 1) {
        cur = self->unk2E4;
        if (cur <= (s16)(self->unk41E * func_09AD84C0((UnkObj_A *)self))) {
            p->unkF = 2;
        }
    }
    if (p->unkF == 3) {
        cur = self->unk2E4;
        if (cur > (s16)(self->unk41E * func_09AD84C0((UnkObj_A *)self))) {
            p->unkF = 0;
        }
    }
}

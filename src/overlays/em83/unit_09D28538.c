/* unit_09D28538: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28538_em83.
 * Same code as func_09AF1728_game_task (src/overlays/game_task/unit_09AF1728.c) with other symbols.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0(UnkObj_A *self);

/* func_09D28538_em83 (em83.ovl, ULES01213) */
void func_09D28538_em83(Unk09AC46B0 *self, u8 arg1) {
    char *p;
    s16 cur;

    self->unk790[15] = arg1;
    p = self->unk790;
    if (*(u8 *)&self->unk790[15] == 1) {
        cur = self->unk2E4;
        if (cur <= (s16)(self->unk41E * func_09AD84C0((UnkObj_A *)self))) {
            *(u8 *)(p + 0xF) = 2;
        }
    }
    if (*(u8 *)(p + 0xF) == 3) {
        cur = self->unk2E4;
        if (cur > (s16)(self->unk41E * func_09AD84C0((UnkObj_A *)self))) {
            *(u8 *)(p + 0xF) = 0;
        }
    }
}

/* unit_09B448C8: 0x09B448C8-0x09B44944, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B448C8_game_task.
 */
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B448C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_088606D0(UnkObj_A_80_110 *, f32, f32, f32);
void func_09B448C8_game_task(Unk089BCC44 *self);
}

void func_09B448C8_game_task(Unk089BCC44 *self) {
    u8 kind = self->unk1E8;
    f32 t;

    if (kind == 0x35 || kind == 0x59) {
        t = self->unk790.unk4E / 15.0f;
        func_088606D0((UnkObj_A_80_110 *)(&self->unk80.unk110[0][15]), 1.0f + 6.0f * t, 1.0f + 10.0f * t, 1.0f);
    }
}

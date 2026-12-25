/* unit_09B38ED0: 0x09B38ED0-0x09B39030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38ED0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s16 D_09BEC598_game_task;
extern s16 D_09BEC59A_game_task;

void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(float, UnkObj_A_80 *, s32);
void func_09C9BAF8(Unk09AC46B0 *, s32, f32, u8);
void func_09B658B8_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
void func_09B38ED0_game_task(Unk089BCC44 *o, s32 kind);
}

void func_09B38ED0_game_task(Unk089BCC44 *o, s32 kind) {
    Unk089BCC44_790 *q = &o->unk790;
    u16 t[2];

    if (o->unk1E8 != 0x34 && o->unk1E8 != 0x55) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x28, 0, 0);
        break;
    case 1:
        if (q->unk5A != 0 || kind == 1) {
            if (func_08864348(100.0f, &o->unk80, 0)) {
                t[0] = D_09BEC598_game_task;
                t[1] = D_09BEC59A_game_task;
                func_09C9BAF8(o, 0x17, 1.0f, q->unk5A);
                func_09B658B8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, t[kind], q->unk5A, 0, 0);
            }
        }
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}

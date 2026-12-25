/* game_task.ovl: func_09AF48E0_game_task (bounds are a hypothesis). */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09C97120(UnkObj_A *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
extern void func_09AF4288_game_task(Unk09AC46B0 *);

static inline u8 is_busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AF48E0_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x1F, 0, 0);
        func_09C97120((UnkObj_A *)o, 1, 2, 30.0f, 1.0f, 0x3C);
        break;
    case 1:
        if (!is_busy(o)) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x3F, 0, 0);
        }
        break;
    case 2:
        if (!is_busy(o)) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}

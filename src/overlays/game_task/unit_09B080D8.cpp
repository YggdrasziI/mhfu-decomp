/* unit_09B080D8: 0x09B080D8-0x09B08208, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B080D8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B080D8_game_task (game_task.ovl, ULES01213)
 *
 * State step of the object `o` with the record `s` (meaning is a
 * hypothesis). Fields are raw offsets; 1000.0f is stored as its bit
 * pattern. The flag test at +0xBC goes through an inline returning u8
 * (the `sltu` of the bool conversion is kept).
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AB34A0_game_task(Unk09C121B0 *list, Unk09C121B0_0 *item);
extern void func_09AB3460_game_task(Unk09C121B0 *s, Unk09C121B0_0 *id);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B080D8_game_task(Unk089BC65C *o, Unk089BC65C_790 *s);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline u8 flag_bc(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B080D8_game_task(Unk089BC65C *o, Unk089BC65C_790 *s) {
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x33, 0, 0);
        break;
    case 1:
        if (func_08864408(40.0f, &o->unk80, 0)) {
            vec_set((Vec *)&s->unk40, o->unk200, o->unk204,
                    o->unk208, 1.0f);
            s->unk40.unk10 = 1000.0f;
            s->unk40.unk18 = o->unk29A;
            s->unk40.unk16 = 0;
            func_09AB34A0_game_task(D_09C121B0_game_task, &s->unk40);
            s->unk6E = 1;
        }
        if (!flag_bc(o)) {
            if (s->unk6E != 0) {
                func_09AB3460_game_task(D_09C121B0_game_task, &s->unk40);
                s->unk6E = 0;
            }
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}

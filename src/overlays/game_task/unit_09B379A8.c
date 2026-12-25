/* unit_09B379A8: 0x09B379A8-0x09B37C18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B379A8_game_task.
 */
#include "unk_monsters.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B379A8_game_task: when func_09B31CC8_game_task returns 0 calls
 * func_09B31A10_game_task(o, 0, 0); else steps the byte state at +0x1D5:
 * state 0 starts func_09AC5228_game_task(o, 4, 0, 0) and, when the byte at
 * +0x579 is <= 0, fills the block at +0x790 from the position at +0x200 and
 * passes it to func_09AB34A0_game_task; state 1 counts down +0x414 and then
 * starts func_09AC5228_game_task(o, 0x16, 0, 0); state 2 checks animation
 * keys and calls func_09B31A10_game_task once bit 0 of +0xBC is clear. The
 * byte at +0x4C0 is set to 2 afterwards. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AB34A0_game_task(Unk09C121B0 *, Unk09C121B0_0 *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

static inline void vec_set(char *dst, f32 x, f32 y, f32 z, f32 w) {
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

void func_09B379A8_game_task(Unk09AC46B0 *o) {
    Unk089BCC44_790 *p;
    f32 t;

    if (func_09B31CC8_game_task((UnkObj_A *)o) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        o->unk5F7 = 0;
        o->unk280 = 0;
        o->unk414 = 1;
        o->unk613 = 10;
        o->unk2BA = 2;
        func_09AC5228_game_task((UnkObj_A *)o, 4, 0, 0);
        if (o->unk579 <= 0) {
            p = (Unk089BCC44_790 *)o->unk790;
            vec_set((char *)p + 0x20, o->unk200, o->unk204, o->unk208, 1.0f);
            ((Unk089BCC44_790 *)o->unk790)->unk20.unk10 = 6000.0f;
            ((Unk089BCC44_790 *)o->unk790)->unk20.unk18 = o->unk29A;
            ((Unk089BCC44_790 *)o->unk790)->unk20.unk16 = 3;
            func_09AB34A0_game_task(D_09C121B0_game_task, &p->unk20);
            p->unk4D = 1;
        }
        break;
    case 1:
        o->unk613 = 1;
        o->unk2BA = 2;
        if (--o->unk414 <= 0) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x16, 0, 0);
            o->unk523 = 1;
        }
        break;
    case 2:
        if (o->unk80.unk10[0].unk2E != 0) {
            o->unk613 = 1;
            o->unk2BA = 2;
        } else {
            t = 2.0f;
            if (o->unk4B0 != 1.0f) {
                t *= o->unk4B0;
            }
            if (func_08864348(&o->unk80, 0, t)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 6);
            }
            if (func_08864348(&o->unk80, 0, 52.0f)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 7);
            }
            if (!func_08864408(&o->unk80, 0, 40.0f)) {
                o->unk575 = 2;
                o->unk276 = 2;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = o->unk1D5 + 1;
            o->unk523 = 0;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
    o->unk4C0 = 2;
}

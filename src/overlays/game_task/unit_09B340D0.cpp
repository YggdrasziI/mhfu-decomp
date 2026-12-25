/* unit_09B340D0: 0x09B340D0-0x09B34278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B340D0_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B340D0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern s32 func_09AB34A0_game_task(Unk09C121B0 *list, Unk09C121B0_0 *item);
extern void func_09AD37F8_game_task(Unk09AC46B0 *p, s16 v);
void func_09B340D0_game_task(Unk089BCC44 *p, u8 mode);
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

void func_09B340D0_game_task(Unk089BCC44 *p, u8 mode) {
    Unk089BCC44_790 *e = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk5F7 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x34, 0, 0);
        break;
    case 1:
        switch (mode) {
        case 0:
            break;
        case 1:
            if (p->unk579 > 0) {
                break;
            }
            if (!func_08864348(&p->unk80, 0, 120.0f)) {
                break;
            }
            vec_set((Vec *)(&e->unk20), p->unk200, p->unk204,
                    p->unk208, 1.0f);
            e->unk20.unk10 = 3000.0f;
            e->unk20.unk18 = p->unk29A;
            e->unk20.unk16 = 3;
            func_09AB34A0_game_task(D_09C121B0_game_task, &e->unk20);
            e->unk4D = 1;
            break;
        case 2:
            if (!func_08864348(&p->unk80, 0, 50.0f)) {
                break;
            }
            p->unk523 = 1;
            func_09AD37F8_game_task(p, p->unk570);
            if (p->unk4C4 > 0) {
                p->unk4C4 = 1;
            }
            break;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk523 = 0;
        (p->unk1D5)++;
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        break;
    }
}

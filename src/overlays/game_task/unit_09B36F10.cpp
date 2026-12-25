/* unit_09B36F10: 0x09B36F10-0x09B37128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36F10_game_task.
 */
#include "unk_player.h"
#include "unk_camera.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B36F10_game_task: calls func_088DCEBC, then when
 * func_09B31CC8_game_task returns 0 calls func_09B31A10_game_task(o, 0, 0);
 * else sets the byte at +0x613 to 1 and the halfword at +0x2BA to 2 and steps
 * the byte state at +0x1D5: state 0 starts func_09AC5228_game_task(o, 4, 0,
 * 100), stores 100.0f or 70.0f (by `a1`) at +0x248 and copies two words into
 * the block at +0x7A0; state 1 updates, may spawn an effect at a position
 * built from the object, and calls func_09B31A40_game_task once the float at
 * +0x76C is <= 0. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CBBE4 *D_089CBBE4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B31A40_game_task(Unk09AC46B0 *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09B41820_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09C6F4B8(f32 *, s32, f32);
void func_09B36F10_game_task(Unk089BCC44 *o, s32 a1);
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

void func_09B36F10_game_task(Unk089BCC44 *o, s32 a1) {
    Unk089BCC44_790 *p = &o->unk790;
    Unk089CC438 *g;
    Vec v;

    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (func_09B31CC8_game_task((UnkObj_A *)o) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    o->unk613 = 1;
    o->unk2BA = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        o->unk280 = 0;
        o->unk5F7 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 4, 0, 100);
        func_08865E40((UnkObj_A *)o);
        if (a1 == 0) {
            o->unk248 = 70.0f;
        } else {
            o->unk248 = 100.0f;
        }
        p->unk10 = o->unk1F0;
        p->unk14 = o->unk1F4;
        p->unk18 = 0;
        break;
    case 1:
        func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&p->unk10);
        func_09AD9A10_game_task((UnkObj_A *)o, 0x10, 2);
        if ((D_089CC438->unk1C & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, (UnkObj_A *)o);
            func_09B41820_game_task(o, 0x42, 0x13);
        }
        if (o->unk1E8 == 0x54) {
            g = D_089CC438;
            if (o->unk29A == g->unk6AF0E) {
                vec_set(&v, o->unk200, o->unk2A0, o->unk208, 1.0f);
                if (g->unk1C & 3) {
                    func_09C6F4B8(&v.x, 0x14, 20.0f);
                }
            }
        }
        if (o->unk76C <= 0.0f) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09B31A40_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}

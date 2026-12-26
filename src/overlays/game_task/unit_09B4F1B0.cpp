/* unit_09B4F1B0: 0x09B4F1B0-0x09B4F368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F1B0_game_task.
 * Four-step state machine on the byte at 0x1D5: arms a timer, loads a
 * vector from a table, clamps and damps the vector at 0x240 until it
 * settles (names are hypotheses). Built for speed (constants as lui/ori).
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

extern "C" {
extern Vec4 D_09BF5520_game_task[];
extern f32 D_09BF54D0_game_task[];

extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
extern void func_09B4E3C8_game_task(Unk09AC46B0 *o, f32 *lim);
extern void func_09B4E768_game_task(Unk09AC46B0 *o);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
void func_09B4F1B0_game_task(Unk09AC46B0 *o);
}

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_copy(Vec4 *dst, Vec4 *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* func_09B4F1B0_game_task (game_task.ovl, ULES01213) */
void func_09B4F1B0_game_task(Unk09AC46B0 *o) {
    s32 t;

    ((char *)o)[0x7CA] = 1;
    switch (o->unk1D5) {
    case 0:
        ((char *)o)[0x280] = 2;
        (o->unk1D5)++;
        func_08865E40(o);
        ((char *)o)[0x1D6] = o->unk322 & 3;
        o->unk414 = 5;
        break;
    case 1:
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            (o->unk1D5)++;
            o->unk414 = (o->unk322 & 3) * 4 + 15;
            vec_copy((Vec4 *)((char *)o + 0x250), &D_09BF5520_game_task[o->unk1D6]);
        }
        break;
    case 2:
        func_09B4E4C8_game_task(o, 0);
        func_09B4E3C8_game_task(o, D_09BF54D0_game_task);
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t > 0) {
            break;
        }
        (o->unk1D5)++;
        *(s32 *)&o->unk250.z = 0;
        *(s32 *)&o->unk250.x = 0;
    case 3:
        o->unk240.x *= 0.876f;
        o->unk240.z *= 0.876f;
        if (vfabs(o->unk240.z) + vfabs(o->unk240.z) < 0.03f) {
            (o->unk1D5)++;
            o->unk240.z = 0.0f;
            o->unk240.x = 0.0f;
            func_09B4E768_game_task(o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}

/* unit_09AFFEF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFFEF8_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char D_09B0E278_lobby_task[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_xform(Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_mul(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(a)
    }
}

void func_09AFFEF8_lobby_task(char *o) {
    if (*(u16 *)(*(char **)(o + 0x50) + 0x324) == 1) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    *(s16 *)(o + 0x60) += 1;
    if (*(u8 *)(o + 0x55) == 0 && *(u16 *)(*(char **)(o + 0x50) + 0x324) != 0x729) {
        *(u8 *)(o + 0x55) = 1;
    }
    if (*(u8 *)(o + 0x55) == 0) {
        Vec a;
        Vec b;

        func_08865F24((UnkObj_A *)*(char **)(o + 0x50), &a, 14);
        func_08865F24((UnkObj_A *)*(char **)(o + 0x50), &b, 18);
        vec_add(&b, &a, (Vec *)(o + 0x40));
        vec_scale((Vec *)(o + 0x40), 0.5f);
        if (*(s16 *)(o + 0x60) < *(u8 *)(o + 0x57)) {
            *(f32 *)(o + 0x44) -= *(f32 *)(o + 0x64) * ((f32)(*(u8 *)(o + 0x57) - *(s16 *)(o + 0x60)) / (f32)(u32)*(u8 *)(o + 0x57));
        } else {
            *(u8 *)(o + 0x55) = 1;
        }
    } else {
        Vec v = { -8.0f, 0.0f, 0.0f, 0.0f };

        vec_xform(&v, func_08865F68((UnkObj_A *)*(char **)(o + 0x50), 18));
        func_08865F24((UnkObj_A *)*(char **)(o + 0x50), (Vec *)(o + 0x40), 18);
        vec_add(&v, (Vec *)(o + 0x40), (Vec *)(o + 0x40));
    }
    if (*(u8 *)(o + 0x5A) != 0) {
        func_08852114(D_089CC438, D_09B0E278_lobby_task, (Vec *)(o + 0x70), (f32)(u32)*(u16 *)(o + 0x5E));
        vec_mul((Vec *)(o + 0x90), (Vec *)(o + 0x70));
    } else {
        vec_copy((Vec *)(o + 0x90), (Vec *)(o + 0x70));
    }
    if (*(u8 *)(o + 0x58) == 0) {
        *(u8 *)(o + 0x58) += 1;
        *(u8 *)(o + 0x59) = func_088900C4(D_08A631A0, 1) % 30;
    } else if (*(u8 *)(o + 0x58) == 1 && (*(u8 *)(o + 0x59))-- == 0) {
        *(u8 *)(o + 0x58) += 1;
        *(u8 *)(o + 0x5A) = 1;
        *(u16 *)(o + 0x5E) = 0xFFFF;
    } else if (*(u8 *)(o + 0x58) == 2) {
        if (*(u16 *)(o + 0x5E) >= 5) {
            *(u8 *)(o + 0x58) = 0;
            *(u8 *)(o + 0x5A) = 0;
        }
    }
    if (*(u8 *)(o + 0x55) == 0 && *(f32 *)(o + 0x44) > 0.0f) {
        *(u8 *)(o + 0x55) += 1;
    }
}

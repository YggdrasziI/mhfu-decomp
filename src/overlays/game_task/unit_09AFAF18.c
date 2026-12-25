#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09AFAF18: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAF18_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865E64(UnkObj_A *);
extern s32 func_08865DD4(Unk09A652A0 *, s16);
extern void func_08865E94(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);

#define F(o, T) (*(T *)(p + (o)))

void func_09AFAF18_game_task(char *p) {
    char *q = p + 0x7A0;
    Vec a;
    Vec out;

    switch (F(0x1D5, u8)) {
    case 0:
        F(0x1D5, u8)++;
        func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
        F(0x280, u8) = 2;
        q[0x26] = 0;
        break;
    case 1:
        if (func_08864348(14.0f, (UnkObj_A_80 *)(p + 0x80), 0)) {
            F(0x1D5, u8)++;
            a.x = 0.0f;
            a.y = 0.0f;
            a.z = 4.0f;
            a.w = 0.0f;
            vec_xform((Mtx *)(p + 0x10), &a, &out);
            F(0x240, f32) = out.x;
            F(0x244, f32) = 6.0f;
            F(0x248, f32) = out.z;
            func_08865E64((UnkObj_A *)p);
            func_08865DD4((Unk09A652A0 *)p, 0xC);
        }
        break;
    case 2:
        func_08865E94((UnkObj_A *)p);
        if (F(0x244, f32) <= 0.0f && F(0x204, f32) <= F(0x2CC, f32)) {
            F(0x1D5, u8)++;
            F(0x280, u8) = 0;
            F(0x204, f32) = F(0x2CC, f32);
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
        }
        break;
    case 3:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 1, 6, 0);
            func_09AC8630_game_task((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}

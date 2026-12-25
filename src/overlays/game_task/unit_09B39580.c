/* unit_09B39580: 0x09B39580-0x09B397D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39580_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B39580_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline void vec_add3(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(float, char *, s32);
extern void func_09C9BAF0(char *p, s32 b, f32 f);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

void func_09B39580_game_task(char *p, s32 arg1) {
    Vec out;
    Vec v;
    Mtx m;

    if (func_09B31CC8_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        return;
    }
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x1D7) = 0;
        B(0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x50, 0, 0);
        break;
    case 1:
        if (B(0x1D7) == 0) {
            if (func_08864348(98.0f, p + 0x80, 0)) {
                if (arg1 == 0) {
                    func_09C9BAF0(p, 8, 0.75f * F(0x220));
                    func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 10);
                } else {
                    func_09C9BAF0(p, 0x2A, 0.75f * F(0x220));
                    func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x2D);
                }
                if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
                    v.y = 145.0f;
                    v.z = 485.0f;
                    v.x = 0.0f;
                    mtx_copy(&m, func_08865F68((UnkObj_A *)p, 1));
                    vec_xform(&v, &m, &v);
                    func_08865F24((UnkObj_A *)p, &out, 1);
                    vec_add3(&v, &out);
                }
                B(0x1D7)++;
            }
        }
        if ((s32)((H(0xBC) & 1) != 0) != 0) {
            break;
        }
        B(0x1D5)++;
        func_09AC5228_game_task((UnkObj_A *)p, 0x51, 0, 0);
        break;
    case 2:
        if ((s32)((H(0xBC) & 1) != 0) != 0) {
            break;
        }
        B(0x1D5)++;
        func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        break;
    }
}

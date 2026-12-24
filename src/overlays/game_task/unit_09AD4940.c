/* unit_09AD4940: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4940_game_task.
 */
#include "unk_objects.h"

/* func_09AD4940_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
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

typedef struct Entry {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    s16 f4;
    u16 f6;
    char pad8[0x10 - 0x8];
    Vec pos;
} Entry;

extern Entry D_09BCE8E0_game_task[];

extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_09ACC350_game_task(char *self, u8 a, u8 b);
extern void func_09AD7F48_game_task(UnkObj_A *, s32);
extern void func_09C58D68(char *, s32, s32, s32, Vec *, f32);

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

void func_09AD4940_game_task(char *self, u8 mask) {
    Mtx m;
    Vec out;
    u8 bit;
    s16 i;
    s16 j;
    Entry *e;
    u8 *slot;

    bit = 1;
    if ((u8)func_08865BAC((UnkObj_A *)self) == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if ((u8)mask & bit) {
            e = D_09BCE8E0_game_task;
            for (j = 0, slot = (u8 *)(self + i * 8 + 0x582); j < 0x3E; j++, e++) {
                if (!func_09ACC350_game_task(self, self[0x1E8], e->f0)) {
                    continue;
                }
                if (e->f1 != i) {
                    continue;
                }
                if (e->f2 != *slot) {
                    continue;
                }
                if (e->f4 != -1 && (u8)func_08865BAC((UnkObj_A *)self) == 1) {
                    mtx_copy(&m, func_08865F68((UnkObj_A *)self, e->f4));
                    vec_xform(&m, &e->pos, &out);
                    out.x += m.r[3].x;
                    out.y += m.r[3].y;
                    out.z += m.r[3].z;
                    func_09C58D68(self, 0, 10, 0, &out, 1.0f);
                }
                if (e->f6 != 0xFFFF) {
                    func_09AD7F48_game_task((UnkObj_A *)self, e->f6);
                }
                if (e->f3 == 1) {
                    self[0x481] = 1;
                }
                break;
            }
        }
        bit <<= 1;
    }
}

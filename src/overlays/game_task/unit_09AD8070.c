/* unit_09AD8070: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8070_game_task.
 */
#include "unk_objects.h"

/* func_09AD8070_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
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
    s8 f1;
    u16 f2;
    char pad4[0x10 - 0x4];
    Vec pos;
} Entry;

extern const Entry D_09BCFBF0_game_task[];

extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_09ACC350_game_task(char *self, u8 a, u8 b);
extern u8 func_09AD7708_game_task(UnkObj_A *p, u16 arg1);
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

static inline void vec_xform(Mtx *m, const Vec *src, Vec *dst) {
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

void func_09AD8070_game_task(char *self, s32 id) {
    Mtx m;
    Vec out;
    const Entry *e;
    u8 k;

    for (e = D_09BCFBF0_game_task; (k = e->f0) != 0xFF; e++) {
        if (func_09ACC350_game_task(self, self[0x1E8], k) && e->f2 == id && func_09AD7708_game_task((UnkObj_A *)self, id) == 0) {
            mtx_copy(&m, func_08865F68((UnkObj_A *)self, e->f1));
            vec_xform(&m, &e->pos, &out);
            out.x += m.r[3].x;
            out.y += m.r[3].y;
            out.z += m.r[3].z;
            func_09C58D68(self, 0, 10, 0, &out, 1.0f);
            return;
        }
    }
}

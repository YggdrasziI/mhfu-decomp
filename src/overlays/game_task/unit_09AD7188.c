/* unit_09AD7188: 0x09AD7188-0x09AD7628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7188_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AD7188_game_task (game_task.ovl, ULES01213)
 *
 * Walks the 20 entries of D_09C121B0_game_task; for the kinds 7, 0x32, 0x37,
 * 0x3A and 0x48, tests the quads of a per-kind node table (D_09BCFA38,
 * terminated by -1.0) as two triangles against a vertical segment around
 * pos (func_09AD6E28_game_task). On a hit, stores the node index, the entry
 * and the hit point back in node space. Names are hypotheses.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern Unk09C121B0 *D_09C121B0_game_task;
extern f32 *D_09BCFA38_game_task[];

extern u8 func_08865BAC(UnkObj_A *);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_09AD6E28_game_task(s32, Vec *, Vec *, Vec *, Vec *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_inverse(Mtx *src, Mtx *dst) {
    asm {
        lv.q C100, 0x0(src)
        lv.q C110, 0x10(src)
        lv.q C120, 0x20(src)
        lv.q C130, 0x30(src)
        vmidt.q E000
        vmidt.q E200
        vdot.t S300, C100, C100
        vsqrt.s S300, S300
        vdot.t S301, C110, C110
        vsqrt.s S301, S301
        vdot.t S302, C120, C120
        vsqrt.s S302, S302
        vdiv.t C200, R100, C300
        vdiv.t C210, R101, C300
        vdiv.t C220, R102, C300
        vneg.t C310, C130
        vmul.t C320, R200, C310
        vfad.t S230, C320
        vmul.t C320, R201, C310
        vfad.t S231, C320
        vmul.t C320, R202, C310
        vfad.t S232, C320
        vdiv.t C000, C200, C300
        vdiv.t C010, C210, C300
        vdiv.t C020, C220, C300
        vdiv.t C030, C230, C300
        sv.q C000, 0x0(dst)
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

s32 func_09AD7188_game_task(UnkObj_A *arg0, Vec *pos, char **out, s16 *node, Vec *hit) {
    Vec hi;
    Vec lo;
    Vec t;
    Vec pts[4];
    Mtx m;
    Mtx inv;
    Vec tri[3];
    f32 *p;
    char *e;
    s32 i;
    s32 j;
    s16 n;
    u8 k;

    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        k = *(u8 *)(e + 0x1E8);
        if ((k == 7 || k == 0x32 || k == 0x37 || k == 0x3A || k == 0x48) && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
            hi.y = pos->y + 200.0f;
            lo.y = pos->y - 200.0f;
            hi.x = lo.x = pos->x;
            hi.z = lo.z = pos->z;
            p = D_09BCFA38_game_task[*(u8 *)(e + 0x1E8)];
            while (*p != -1.0f) {
                n = *p;
                p++;
                *node = n;
                mtx_copy(&m, (Mtx *)func_0886421C((UnkObj_A_80 *)(e + 0x80), n)->unkD0);
                for (j = 0; j < 4; j++) {
                    t.x = p[0];
                    t.y = p[1];
                    t.z = p[2];
                    p += 3;
                    vec_xform(&t, &m, &t);
                    pts[j].x = t.x + m.r[3].x;
                    pts[j].y = t.y + m.r[3].y;
                    pts[j].z = t.z + m.r[3].z;
                }
                vec_copy(&pts[0], &tri[0]);
                vec_copy(&pts[1], &tri[1]);
                vec_copy(&pts[2], &tri[2]);
                if (func_09AD6E28_game_task((s32)arg0, tri, &hi, &lo, hit) != 0) {
                    hit->x -= m.r[3].x;
                    hit->y -= m.r[3].y;
                    hit->z -= m.r[3].z;
                    mtx_inverse(&m, &inv);
                    vec_xform(hit, &inv, hit);
                    *out = e;
                    return 1;
                }
                vec_copy(&pts[1], &tri[0]);
                vec_copy(&pts[2], &tri[1]);
                vec_copy(&pts[3], &tri[2]);
                if (func_09AD6E28_game_task((s32)arg0, tri, &hi, &lo, hit) != 0) {
                    hit->x -= m.r[3].x;
                    hit->y -= m.r[3].y;
                    hit->z -= m.r[3].z;
                    mtx_inverse(&m, &inv);
                    vec_xform(hit, &inv, hit);
                    *out = e;
                    return 1;
                }
            }
        }
    }
    return 0;
}

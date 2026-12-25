/* unit_09B6E730: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E730_game_task.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} Mtx;

typedef struct Row {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    s16 h4;
    u16 h6;
    char pad8[0x1A];
    u8 b22;
    u8 b23;
} Row;

typedef struct Rec {
    u8 kind;
    s16 count;
} Rec;

extern "C" {

extern Row D_09BFE6E0_game_task[];
extern Rec D_09BFED48_game_task[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern F2 D_09BFEE98_game_task;
extern f32 D_09BFEEA0_game_task;
extern F2 D_09BFEEA8_game_task;
extern f32 D_09BFEEB0_game_task;
extern F2 D_09BFEEB8_game_task;
extern f32 D_09BFEEC0_game_task;
extern F2 D_09BFEEC8_game_task;
extern f32 D_09BFEED0_game_task;
extern F2 D_09BFEED8_game_task;
extern f32 D_09BFEEE0_game_task;
extern F2 D_09BFEEE8_game_task;
extern f32 D_09BFEEF0_game_task;
extern F2 D_09BFEEF8_game_task;
extern f32 D_09BFEF00_game_task;
extern F2 D_09BFEF08_game_task;
extern f32 D_09BFEF10_game_task;
extern F2 D_09BFEF18_game_task;
extern f32 D_09BFEF20_game_task;
extern F2 D_09BFEF28_game_task;
extern f32 D_09BFEF30_game_task;
extern F2 D_09BFEF38_game_task;
extern f32 D_09BFEF40_game_task;
extern F2 D_09BFEF48_game_task;
extern f32 D_09BFEF50_game_task;
extern F2 D_09BFEF58_game_task;
extern f32 D_09BFEF60_game_task;
extern s32 __ptmf_test(f32 *);
extern u8 func_09B72570_game_task(char *);
extern void func_09B70CA8_game_task(char *);
extern void func_09B72178_game_task(Unk09C18FD0_502C *, Rec *, f32);
extern void func_09C859A8(Vec *, s32 *, Vec *, s32, s32);
extern void func_09C6BA08(char *, s32, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_inverse(Mtx *dst, Mtx *src) {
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

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_E98, D_09BFEE98_game_task, D_09BFEEA0_game_task)
SET_STATE(set_EA8, D_09BFEEA8_game_task, D_09BFEEB0_game_task)
SET_STATE(set_EB8, D_09BFEEB8_game_task, D_09BFEEC0_game_task)
SET_STATE(set_EC8, D_09BFEEC8_game_task, D_09BFEED0_game_task)
SET_STATE(set_ED8, D_09BFEED8_game_task, D_09BFEEE0_game_task)
SET_STATE(set_EE8, D_09BFEEE8_game_task, D_09BFEEF0_game_task)
SET_STATE(set_EF8, D_09BFEEF8_game_task, D_09BFEF00_game_task)
SET_STATE(set_F08, D_09BFEF08_game_task, D_09BFEF10_game_task)
SET_STATE(set_F18, D_09BFEF18_game_task, D_09BFEF20_game_task)
SET_STATE(set_F28, D_09BFEF28_game_task, D_09BFEF30_game_task)
SET_STATE(set_F38, D_09BFEF38_game_task, D_09BFEF40_game_task)
SET_STATE(set_F48, D_09BFEF48_game_task, D_09BFEF50_game_task)
SET_STATE(set_F58, D_09BFEF58_game_task, D_09BFEF60_game_task)

static inline void move_node(char *o, char *e, Row *row) {
    if (*(char **)(o + 0x84) != 0) {
        if (row->b1 == 0x62) {
            vec_copy((Vec *)(e + 0x10), (Vec *)(*(char **)(o + 0x84) + 0x20));
        } else {
            vec_copy((Vec *)(o + 0x40), (Vec *)(*(char **)(o + 0x84) + 0x20));
        }
        *(s32 *)(*(char **)(o + 0x84) + 4) &= ~4;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void hit_step(char *o, char *e) {
    switch (*(u8 *)(e + 0x26)) {
    case 0:
        *(u8 *)(e + 0x26) += 1;
        if (*(u8 *)(o + 0xE0) == 0 && *(u16 *)(o + 0x18) == cur_id(D_089CC438)) {
            func_09C859A8((Vec *)(o + 0x40), (s32 *)(o + 0x90), (Vec *)(o + 0x50), 4, 0);
        }
        break;
    case 1:
        *(u8 *)(e + 0x26) += 1;
        break;
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B6E730_game_task(char *o) {
    Mtx inv;
    Vec t;
    Vec d;
    Vec mid;
    char *e;
    Row *row;
    Mtx *m;

    if (*(u8 *)(o + 0x8B) == 0xFE) {
        if (func_09B72570_game_task(o) != 0) {
            set_E98(o);
            return;
        }
    }
    e = o + 0xF0;
    row = &D_09BFE6E0_game_task[*(u8 *)(o + 0xD)];
    *(u8 *)(e + 2) = 0;
    hit_step(o, e);
    switch (row->b22) {
    default:
        set_EA8(o);
        goto draw;
    case 1:
    case 3:
    case 4:
    case 5:
        *(s16 *)(o + 0xC2) = 0;
        *(u8 *)(o + 0x8A) += 1;
        *(u8 *)(o + 0x14) = 0;
        *(u8 *)e += 1;
        if (*(char **)(o + 0x68) == 0) {
            set_EB8(o);
            return;
        }
        if (*(u8 *)(o + 0x6C) == 0) {
            if (func_088DCEBC(D_09A4F0C4, *(u8 *)(o + 0x6D)) == 0) {
                set_EC8(o);
                return;
            }
        } else if (*(u8 *)(o + 0x6C) == 1) {
            if (get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x6D)) == 0) {
                set_ED8(o);
                return;
            }
        }
        if (*(s16 **)(o + 0x70) == 0) {
            set_EE8(o);
            return;
        }
        *(s16 *)(o + 0xC4) = **(s16 **)(o + 0x70);
        m = func_08865F68((UnkObj_A *)*(char **)(o + 0x68), *(s16 *)(o + 0xC4));
        t.x = m->r[3].x;
        t.y = m->r[3].y;
        t.z = m->r[3].z;
        vec_add((Vec *)(o + 0x50), (Vec *)(o + 0x40), &mid);
        vec_scale(&mid, 0.5f);
        d.x = mid.x - t.x;
        d.y = mid.y - t.y;
        d.z = mid.z - t.z;
        mtx_inverse(&inv, m);
        vec_xform(&d, &inv, (Vec *)(o + 0xA0));
        set_EF8(o);
        goto draw;
    case 8:
        if (++*(u8 *)(o + 0x8A) < row->b23) {
            *(u8 *)(e + 3) = 2;
        } else {
            *(u8 *)(o + 0x14) = 0;
        }
        set_F08(o);
        break;
    case 7:
        func_09B72178_game_task((Unk09C18FD0_502C *)o, &D_09BFED48_game_task[row->b23], *(f32 *)(e + 0x2C));
        *(u8 *)(o + 0x14) = 0;
        set_F18(o);
        goto draw;
    case 6:
        if (++*(u8 *)(o + 0x8A) < row->b23) {
            *(u8 *)(e + 3) = 4;
        } else {
            *(u8 *)(o + 0x14) = 0;
        }
        set_F28(o);
        break;
    case 9:
        set_F38(o);
        break;
    case 10:
        func_09C6BA08(o, 1, 1);
        *(u8 *)(o + 0x14) = 0;
        set_F48(o);
        goto draw;
    }
    *(s16 *)(o + 0xC2) += 1;
    if (*(s16 *)(o + 0xC2) > 120) {
        *(u8 *)(o + 0x1D) = 0;
        set_F58(o);
        return;
    }
    func_09B70CA8_game_task(o);
draw:
    move_node(o, e, row);
}

}

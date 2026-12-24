/* unit_09C3E040: 0x09C3E040-0x09C3E2D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3E040_game_sub.
 */

/* func_09C3E040_game_sub (game_sub.ovl, ULES01213): moves a point from
 * a start position towards a target through the triangles of the grid
 * cells in range, keeping the last valid hit (VFPU code in asm blocks).
 * C++ for the virtual call through D_09A4F060. Names are hypotheses read
 * from the code.
 */
#include "unk_stage.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct PackedTri {
    u8 b0;
    u8 b1;
    u16 h2;
    f32 v[3][3];
    f32 n[3];
} PackedTri;

typedef struct Flags {
    u8 unk0_0 : 5;
    u8 unk0_5 : 1;
    u8 unk0_6 : 1;
    u8 unk0_7 : 1;
    char pad1[3];
} Flags;

typedef struct Tbl {
    char pad0[0xC];
    Flags *flags;
} Tbl;

struct Mgr {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual Tbl *vfunc_28();
};

typedef struct Obj {
    char pad0[0x254];
    s32 w254;
    char pad258[0x8D0 - 0x258];
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Obj;

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern u8 func_09C41460_game_sub(Obj *o, Vec *a, Vec *b, f32 r);
extern PackedTri **func_09C416B8_game_sub(Obj *o, s32 x, s32 y);
extern u8 func_09C3B6C0_game_sub(Obj *o, PackedTri *e);
extern void func_09C3B6F8_game_sub(Obj *o, PackedTri *e);
extern s32 func_09C3BD98_game_sub(Obj *o, Vec *p0, Vec *p1, Vec *n, Vec *pt, Vec *out);
extern s32 func_09C3BEF0_game_sub(Obj *o, Vec *p, Vec *tri);

}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec3_load(f32 *src, Vec *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

extern "C" u8 func_09C3E040_game_sub(Obj *o, Vec *to, Vec *from, Vec *out) {
    s32 found;
    s32 x;
    s32 y;
    Flags *flags;
    PackedTri **list;
    PackedTri *e;
    Vec hit;
    Vec tri[4];

    if (func_09C41460_game_sub(o, to, from, 0.0f) == 0) {
        return 0;
    }
    vec_copy(out, from);
    o->w254 = 0;
    found = 0;
    flags = ((Mgr *)D_09A4F060->unk0)->vfunc_28()->flags;
    for (x = o->x0; x <= o->x1; x++) {
        for (y = o->y0; y <= o->y1; y++) {
            list = func_09C416B8_game_sub(o, x, y);
            for (e = *list; (u32)e != 0xFFFFFFFF; e = *++list) {
                if (func_09C3B6C0_game_sub(o, e) != 1) {
                    vec3_load(e->v[0], &tri[0]);
                    tri[0].w = 1.0f;
                    vec3_load(e->v[1], &tri[1]);
                    tri[1].w = 1.0f;
                    vec3_load(e->v[2], &tri[2]);
                    tri[2].w = 1.0f;
                    vec3_load(e->n, &tri[3]);
                    tri[3].w = 0.0f;
                    func_09C3B6F8_game_sub(o, e);
                    if (func_09C3BD98_game_sub(o, out, to, &tri[3], &tri[0], &hit) != 0) {
                        if (func_09C3BEF0_game_sub(o, &hit, tri) != 0) {
                            u8 b6 = flags[e->b0].unk0_6;
                            if (!flags[e->b0].unk0_5 && !b6) {
                                found = 1;
                                vec_copy(out, &hit);
                            }
                        }
                    }
                }
            }
        }
    }
    return found != 0;
}

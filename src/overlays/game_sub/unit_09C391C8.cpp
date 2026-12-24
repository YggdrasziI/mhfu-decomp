/* unit_09C391C8: 0x09C391C8-0x09C397D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C391C8_game_sub.
 */

#include "unk_stage.h"

#pragma optimize_for_size off
/* func_09C391C8_game_sub: gathers the entries of the grid cells around a
 * position, keeps those that pass the tests, then sets direction bits.
 * Structure and member names are hypotheses read from the code.
 *
 * C++ for the record copies and the virtual call through D_09A4F060.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Query {
    Vec pos;
    Vec from;
    f32 radius;
    f32 dist;
    s16 unkE8;
    s16 unkEA;
} Query;

typedef struct Info {
    u16 unk0;
    u16 unk2;
    char pad4[0x5C];
} __attribute__((aligned(16))) Info;

typedef struct Ent {
    u8 unk0;
} Ent;

typedef struct Grid {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} Grid;

typedef struct Part {
    char pad0[0x70];
    f32 unk70;
    f32 unk74;
    f32 unk78;
    char pad7C[0x24];
} Part;

typedef struct Obj {
    char pad0[0x210];
    Grid *unk210;
    char pad214[4];
    f32 unk218;
    f32 unk21C;
    char pad220[8];
    u8 unk228;
    s8 unk229;
    char pad22A[0x2A];
    s32 unk254;
    Ent *unk258[10];
    s8 unk280[0x10];
    Part unk290[10];
    u8 unk8D0;
    u8 unk8D1;
    u8 unk8D2;
    u8 unk8D3;
} Obj;

typedef struct Ctx {
    char pad0[0x1F4];
    u32 unk1F4;
    char pad1F8[8];
    Vec unk200;
    char pad210[0x68];
    u32 unk278;
    char pad27C[2];
    u8 unk27E;
} Ctx;

typedef struct Flags {
    u8 unk0_0 : 1;
    u8 unk0_1 : 1;
    u8 unk0_2 : 6;
    char pad1[3];
} Flags;

struct Mgr {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual Flags *vfunc_28();
};

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern u8 func_09C3A458_game_sub(Obj *, Vec *);
extern void func_09C3B4C0_game_sub(Obj *, Vec *);
extern Ent **func_09C41690_game_sub(Obj *, s32, s32);
extern void func_09C3C100_game_sub(Info *, Ent *);
extern u8 func_09C3B6C0_game_sub(Obj *, Ent *);
extern u8 func_09C3B728_game_sub(Obj *, Ent *, s32);
extern u8 func_09C3B760_game_sub(Obj *, Query *, Info *, Vec *);
extern void func_09C3B6F8_game_sub(Obj *, Ent *);
extern s8 func_09C3C1B8_game_sub(Obj *, Query *, Vec *, u8 *);

}

static inline void dist_vfpu(Vec &ra, Vec &rb, f32 *pr) {
    Vec *a = &ra;
    Vec *b = &rb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}


static inline float atan2_vfpu(float y, float x) {
    float r;
    float *pr = &r;
    float *py = &y;
    float *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

extern "C" void func_09C391C8_game_sub(Obj *obj, Vec *from, Vec *pos, f32 radius, u16 mask, Ctx *ctx) {
    Grid *grid = obj->unk210;
    Query q;
    Info info;
    Vec dir;
    f32 len;
    f32 ang;
    u8 flag;
    Vec *center;
    s32 count;
    s32 n;
    s32 h;
    s32 i;
    s32 j;
    s32 k;
    Ent **p;
    Ent *e;
    Part *part;
    u16 a;
    s32 idx;

    if ((u8)func_09C3A458_game_sub(obj, pos) == 0) {
        return;
    }
    obj->unk254 = 0;
    obj->unk228 = 0;
    obj->unk229 = 0;
    q.pos = *pos;
    q.from = *from;
    q.radius = radius;
    q.unkE8 = 1;
    q.unkEA = 1;
    center = &ctx->unk200;
    count = 0;
    dist_vfpu(q.pos, q.from, &len);
    q.dist = len;
    if (grid->unk0 <= grid->unk4) {
        n = (s32)(obj->unk218 * (radius + radius));
    } else {
        n = (s32)(obj->unk21C * (radius + radius));
    }
    if (n == 0) {
        func_09C3B4C0_game_sub(obj, pos);
    } else {
        n += 2;
        h = n >> 1;
        obj->unk8D0 = (s32)(pos->x * obj->unk218) - h;
        obj->unk8D1 = (s32)(pos->z * obj->unk21C) - h;
        obj->unk8D2 = obj->unk8D0 + n - 1;
        obj->unk8D3 = obj->unk8D1 + n - 1;
        if (obj->unk8D2 >= grid->unk8 - 1) {
            obj->unk8D2 = grid->unk8 - 1;
        }
        if (obj->unk8D3 >= grid->unkC - 1) {
            obj->unk8D3 = grid->unkC - 1;
        }
    }
    for (i = obj->unk8D0; i <= obj->unk8D2; i++) {
        for (j = obj->unk8D1; j <= obj->unk8D3; j++) {
            for (p = func_09C41690_game_sub(obj, i, j); (e = *p) != (Ent *)-1; p++) {
                func_09C3C100_game_sub(&info, e);
                if ((info.unk2 & mask) == 0) {
                    if ((u8)func_09C3B6C0_game_sub(obj, e) != 1) {
                        if (count == 0 || (u8)func_09C3B728_game_sub(obj, e, count) != 1) {
                            if (func_09C3B760_game_sub(obj, &q, &info, center)) {
                                obj->unk258[count] = e;
                                count++;
                            }
                            func_09C3B6F8_game_sub(obj, e);
                        }
                    }
                }
            }
        }
    }
    func_09C3C1B8_game_sub(obj, &q, center, &flag);
    ctx->unk27E = 0;
    for (k = 0; k < obj->unk229; k++) {
        s8 b = obj->unk280[k];
        part = &obj->unk290[b];
        e = obj->unk258[b];
        func_09C3C100_game_sub(&info, e);
        {
            f32 cz = center->z;
            f32 cx = center->x;
            dir.x = part->unk70 - cx;
            dir.z = part->unk78 - cz;
            dir.y = 0.0f;
            dir.w = 0.0f;
        }
        vec_normalize(&dir);
        ang = atan2_vfpu(-dir.z, dir.x);
        a = (s32)(0.5f + 65536.0f * ang / 6.2831855f);
        a += 0x4000;
        ctx->unk278 |= 1 << ((u32)(u16)(a - ctx->unk1F4) >> 11);
        idx = e->unk0;
        if (((Mgr *)D_09A4F060->unk0)->vfunc_28()[idx].unk0_1) {
            ctx->unk27E = 1;
        }
    }
}

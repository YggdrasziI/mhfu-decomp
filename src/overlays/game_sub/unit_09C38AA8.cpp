/* unit_09C38AA8: 0x09C38AA8-0x09C391C8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C38AA8_game_sub.
 */
#include "unk_stage.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* func_09C38AA8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: virtual call 0x28 on (Store *)D_09A4F060->unk0, record copies member by member.
 * VFPU code in asm blocks. Structure and member names are hypotheses read
 * from the code. Optimized for speed (loops tested at the bottom behind a
 * guard). Buf is 16-byte aligned (stack layout); Rec ends with one byte and
 * a pad (copy order); dist3 takes its second vector first (register order).
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Loc {
    Vec p0;
    Vec p1;
    f32 f;
    f32 dist;
    s16 a;
    s16 b;
} Loc;

typedef struct Buf {
    u16 unk0;
    u16 unk2;
    char pad4[0x5C];
} __attribute__((aligned(16))) Buf;

typedef struct Rec {
    u16 flags;
    u16 ang;
    s32 ptr;
    u8 b8;
    u8 pad9[3];
} Rec;

typedef struct Row {
    Rec r[11];
} Row;

typedef struct Obj290 {
    char pad0[0x70];
    f32 unk70;
    f32 unk74;
    f32 unk78;
    char pad7C[0x24];
} Obj290;

typedef struct Ctx {
    union {
        Row rows[1];
        struct {
            char pad0[0x228];
            u8 unk228;
            s8 cnt;
            char pad22A[0x2A];
            s32 unk254;
            s32 ent[10];
            s8 sel[0x10];
            Obj290 obj[10];
            u8 x0;
            u8 y0;
            u8 x1;
            u8 y1;
        } s;
    } u;
} Ctx;

typedef struct Ctx2 {
    char pad0[0x1E6];
    u16 idx;
    char pad1E8[0xC];
    s32 unk1F4;
    char pad1F8[8];
    Vec pos;
    char pad210[0x68];
    u32 unk278;
} Ctx2;

struct Store {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual u8 *vfunc_28();
};

extern "C" {

extern Unk09A4F060 *D_09A4F060;

extern u8 func_09C3A458_game_sub(Ctx *, Vec *);
extern u8 func_088DA324(UnkObj_A *, UnkObj_A *);
extern void func_09C3B4C0_game_sub(Ctx *, Vec *);
extern s32 *func_09C41690_game_sub(Ctx *, s32, s32);
extern void func_09C3C100_game_sub(Buf *, s32);
extern u8 func_09C3B6C0_game_sub(Ctx *, s32);
extern u8 func_09C3B728_game_sub(Ctx *, s32, s32);
extern u8 func_09C3B760_game_sub(Ctx *, Loc *, Buf *, Vec *);
extern void func_09C3B6F8_game_sub(Ctx *, s32);
extern s8 func_09C3C1B8_game_sub(Ctx *, Loc *, Vec *, u8 *);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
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

void func_09C38AA8_game_sub(Ctx *arg0, Vec *arg1, Vec *arg2, f32 f, u16 mask2, Ctx2 *arg4) {
    Loc loc;
    Buf buf;
    Vec v;
    Rec tmp;
    u8 flag;
    s32 i;
    s32 j;
    u16 mask;
    Vec *pos;
    s32 n;
    s32 *p;
    s32 id;
    u8 k;
    s32 m;
    s32 hit;
    u8 *ent;
    Rec *rec;
    u32 ang;
    Obj290 *o;
    s32 b;
    u8 km;

    if (func_09C3A458_game_sub(arg0, arg2) == 0) {
        return;
    }
    arg0->u.s.unk254 = 0;
    arg0->u.s.unk228 = 0;
    arg0->u.s.cnt = 0;
    loc.p0 = *arg2;
    loc.p1 = *arg1;
    loc.f = f;
    loc.a = 1;
    loc.b = 1;
    pos = &arg4->pos;
    n = 0;
    loc.dist = vec_dist(&loc.p0, &loc.p1);
    mask = func_088DA324((UnkObj_A *)arg4, (UnkObj_A *)arg4) == 1 ? 0x7FFF : 0xFFFF;
    func_09C3B4C0_game_sub(arg0, arg2);
    for (i = arg0->u.s.x0; i <= arg0->u.s.x1; i++) {
        for (j = arg0->u.s.y0; j <= arg0->u.s.y1; j++) {
            p = func_09C41690_game_sub(arg0, i, j);
            for (id = *p; id != -1; id = *++p) {
                func_09C3C100_game_sub(&buf, id);
                if ((mask2 & (buf.unk2 & mask)) != 0) {
                    continue;
                }
                if (func_09C3B6C0_game_sub(arg0, id) == 1) {
                    continue;
                }
                if (n != 0 && func_09C3B728_game_sub(arg0, id, n) == 1) {
                    continue;
                }
                if (func_09C3B760_game_sub(arg0, &loc, &buf, pos)) {
                    arg0->u.s.ent[n] = id;
                    n++;
                }
                func_09C3B6F8_game_sub(arg0, id);
            }
        }
    }
    flag = 0;
    func_09C3C1B8_game_sub(arg0, &loc, pos, &flag);
    if (flag != 0) {
        flag = 0;
    }
    k = 0;
    arg0->u.rows[arg4->idx].r[0].flags = 0;
    hit = 0;
    if (arg0->u.s.cnt != 0) {
        for (m = 0; m < arg0->u.s.cnt; m++) {
            o = &arg0->u.s.obj[arg0->u.s.sel[m]];
            rec = &arg0->u.rows[arg4->idx].r[k];
            ent = (u8 *)arg0->u.s.ent[arg0->u.s.sel[m]];
            func_09C3C100_game_sub(&buf, (s32)ent);
            {
                f32 pz = pos->z;
                f32 px = pos->x;
                v.y = 0.0f;
                v.w = 0.0f;
                v.x = o->unk70 - px;
                v.z = o->unk78 - pz;
            }
            vec_normalize(&v, &v);
            ang = (u16)((u16)((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) - arg4->unk1F4);
            rec->flags = 1;
            b = ent[0];
            if (((Store *)D_09A4F060->unk0)->vfunc_28()[b * 4] & 1) {
                hit = 1;
                rec->flags |= 2;
            }
            rec->b8 = ent[1];
            rec->ang = ang;
            rec->ptr = (s32)(ent + 0x28);
            k++;
            if (hit != 0) {
                hit = 0;
                if (k != 1) {
                    km = k - 1;
                    tmp = arg0->u.rows[arg4->idx].r[0];
                    arg0->u.rows[arg4->idx].r[0] = arg0->u.rows[arg4->idx].r[km];
                    arg0->u.rows[arg4->idx].r[km] = tmp;
                }
            }
            arg4->unk278 |= 1 << (ang >> 11);
        }
        arg0->u.rows[arg4->idx].r[k].flags = 0;
    }
}

}

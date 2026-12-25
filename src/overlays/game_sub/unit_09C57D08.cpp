/* unit_09C57D08: 0x09C57D08-0x09C584F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C57D08_game_sub.
 */
#include "unk_nodes.h"
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09C57D08: 0x09C57D08-0x09C584F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C57D08_game_sub.
 */

/* func_09C57D08_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: virtual calls 0x30 and 0x34 on the object at +0xC (Actor is a
 * placeholder class, vptr at +0, 8-byte vtable header; v0..v11 are
 * placeholder names). Wraps a model draw in GE commands written through
 * D_089CC000; the draw matrix depends on the byte at +0x24. VFPU code in asm
 * blocks (helpers as in unit_09C38AA8 and unit_09C41C60). Structure and
 * member names are hypotheses read from the code.
 * Optimized for speed (constants built in registers). Matching notes: the
 * locals declared from the highest stack offset down; the rotation angle is
 * a local passed by address (its slot sits above the inline temporaries);
 * the case 2 `mode` assignment comes before the table read (register of the
 * index); field reads go through locals in z, y, x order before the
 * identity matrix in cases 3 and 4.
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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

struct Actor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual s32 v10();
    virtual void v11(f32 *, f32 *);
};

typedef struct Obj2 {
    char pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    char pad1C[4];
    u8 idx;
} Obj2;

extern "C" {

extern s32 *D_089CC000;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 D_09CE54F0_game_sub[];

extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(char *, u16, u8);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_0886171C(char *, s32, char *, s32);
extern char *func_08865F68(UnkObj_A *arg0, s32 arg1);
extern u8 func_088DAC58(UnkObj_A *);
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *a, Vec *p);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_rot_y(Mtx *dst, f32 *pa) {
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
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

static inline void draw(Unk09D19760_19030_0 *o, Mtx *m, s32 mode, u8 c) {
    func_08862354(m, ((char *)o->unk2C) + 0x10);
    func_08862BB8(((char *)o->unk2C), mode & 0xFFFF, c);
    func_0886171C(((char *)o->unk2C), 0, ((char *)o->unk30), mode & 0xFF);
}

static inline void draw_white(Unk09D19760_19030_0 *o, Mtx *mtx, s32 mode, u8 c) {
    func_08862354(mtx, ((char *)o->unk2C) + 0x10);
    func_08862BB8(((char *)o->unk2C), mode & 0xFFFF, c);
    func_088629DC(((char *)o->unk2C), mode & 0xFFFF, 0xFF, 0xFF, 0xFF);
    func_0886171C(((char *)o->unk2C), 0, ((char *)o->unk30), mode & 0xFF);
}

void func_09C57D08_game_sub(Unk09D19760_19030_0 *arg0, Obj2 *arg1) {
    f32 sx;
    f32 sy;
    f32 ang;
    Vec pos;
    Mtx scale;
    Mtx world;
    Mtx out;
    Vec cam;
    Vec d;
    u8 c;
    s32 mode;
    s32 i;
    char *p;
    f32 y;
    f32 a;
    f32 b;
    f32 x;
    f32 z;
    u16 ai;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    c = ((Actor *)arg0->unkC)->v10();
    ((Actor *)arg0->unkC)->v11(&sx, &sy);
    switch (arg0->unk24) {
    case 0:
    case 3:
        a = sy / 3.0f;
        b = sx / 3.0f;
        mode = 0x32;
        mtx_identity(&world);
        world.m[10] = a;
        world.m[5] = 1.0f;
        world.m[0] = b;
        z = arg0->unk10[2];
        y = 3.0f + arg0->unk10[1];
        x = arg0->unk10[0];
        world.m[12] = x;
        world.m[14] = z;
        world.m[13] = y;
        draw(arg0, &world, mode, c);
        break;
    case 1:
        mode = 0x33;
        mtx_identity(&scale);
        scale.m[0] = 1.0f;
        scale.m[5] = 1.0f;
        scale.m[10] = 1.0f;
        for (i = 0; i < 2; i++) {
            if (i == 0) {
                p = func_08865F68((UnkObj_A *)((Actor *)arg0->unkC), 5);
                pos.x = *(f32 *)(p + 0x30);
                pos.y = *(f32 *)(p + 0x34);
                pos.z = *(f32 *)(p + 0x38);
            } else {
                p = func_08865F68((UnkObj_A *)((Actor *)arg0->unkC), 8);
                pos.x = *(f32 *)(p + 0x30);
                pos.y = *(f32 *)(p + 0x34);
                pos.z = *(f32 *)(p + 0x38);
            }
            if (*((u8 *)((Actor *)arg0->unkC) + 0x1E9) == 0) {
                if ((u8)func_088DAC58((UnkObj_A *)((Actor *)arg0->unkC)) == 1) {
                    pos.y = pos.y - 13.0f;
                    y = func_09C3DA00_game_sub(D_09D1A060_game_sub, &pos);
                    if (y >= pos.y) {
                        y = pos.y;
                    }
                } else {
                    y = *(f32 *)((char *)((Actor *)arg0->unkC) + 0x2CC);
                }
            } else {
                y = pos.y - 12.0f;
            }
            {
                char *r = (char *)D_09A4F060->unk0;
                vec_set(&cam, *(f32 *)(r + 0x3A4), *(f32 *)(r + 0x3A8), *(f32 *)(r + 0x3AC), 0.0f);
            }
            d.y = 0.0f;
            d.w = 0.0f;
            d.x = *(f32 *)((char *)((Actor *)arg0->unkC) + 0x200) - cam.x;
            d.z = *(f32 *)((char *)((Actor *)arg0->unkC) + 0x208) - cam.z;
            vec_normalize(&d, &d);
            ai = (s32)(0.5f + 65536.0f * atan2_vfpu(-d.z, d.x) / 6.2831855f);
            ang = 6.2831855f * (360.0f * (s32)(u16)(ai + 0x4000) / 65536.0f / 360.0f);
            mtx_rot_y(&world, &ang);
            world.m[14] = pos.z;
            world.m[12] = pos.x;
            world.m[13] = 4.0f + y;
            mtx_mul(&out, &scale, &world);
            draw(arg0, &out, mode, c);
        }
        break;
    case 2:
        mode = 0x32;
        sx = D_09CE54F0_game_sub[arg1->idx];
        mtx_identity(&scale);
        scale.m[0] = sx;
        scale.m[5] = sx;
        scale.m[10] = sx;
        z = arg1->z;
        y = arg1->y;
        x = arg1->x;
        mtx_identity(&world);
        world.m[12] = x;
        world.m[13] = y;
        world.m[14] = z;
        mtx_mul(&out, &scale, &world);
        draw(arg0, &out, mode, c);
        break;
    case 4:
        mode = 3;
        a = sy;
        b = sx;
        mtx_identity(&scale);
        scale.m[10] = a;
        scale.m[5] = 1.0f;
        scale.m[0] = b;
        z = arg0->unk10[2];
        y = 3.0f + arg0->unk10[1];
        x = arg0->unk10[0];
        mtx_identity(&world);
        world.m[12] = x;
        world.m[13] = y;
        world.m[14] = z;
        mtx_mul(&out, &scale, &world);
        draw_white(arg0, &out, mode, c);
        break;
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

}

/* unit_09AB8780: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB8780_lobby_task.
 * Draws the object held by a character for a few animation ids (+0x324): the
 * model part follows a joint or a fixed place, some frames start an effect.
 * Owns the jump table at 0x09B0F4C0 (9 words). Names are hypotheses read from
 * the code.
 */
#include "unk_lobby_parts.h"
#include "unk_stage.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct Pair {
    F2 lo;
    F2 hi;
} __attribute__((aligned(16))) Pair;

typedef struct Obj {
    char pad0[0x80];
    char anim[0x156];
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0x10];
    u8 kind;        /* 0x1E8 */
    char pad1E9[0xB];
    s32 rot;        /* 0x1F4 */
    char pad1F8[8];
    f32 x, y, z;    /* 0x200 */
    char pad20C[0x118];
    u16 id;         /* 0x324 */
    char pad326[0x15A];
    u8 b480;
    char pad481[0x75];
    s16 h4F6;
    char pad4F8[3];
    u8 b4FB;
    char pad4FC[4];
    s16 h500;
} Obj;

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760;
extern Unk09B22D70_12B58 *D_09B23948_lobby_task;
extern F2 D_09B08630_lobby_task;
extern F2 D_09B08638_lobby_task;
extern u32 D_09B08640_lobby_task[][2];

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865044(char *, Mtx *, s32, Vec *, Vec *, Vec *);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_088C5B74(Unk09A4F060 *, s32, Obj *, s16, Vec *, Mtx *);
extern s32 func_09C1F5D8(void);
extern void func_09C58C50(u16, u16, u8, Vec *, f32);
extern void func_09C610C8(Pair *, s32, f32);
extern void func_09AF46B0_lobby_task(u8, Vec *, Mtx *, Obj *, s16);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_copy(Mtx *dst, char *src) {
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

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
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

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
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

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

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

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void set_rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_add3(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(pk)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline s32 frame_in(Obj *o, f32 from, f32 to) {
    if (func_08864408(from, (UnkObj_A_80 *)o->anim, 0) != 0 && func_08864408(to, (UnkObj_A_80 *)o->anim, 0) == 0) {
        return 1;
    }
    return 0;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define MODE (D_09B23948_lobby_task->unk8)

void func_09AB8780_lobby_task(Obj *o) {
    s32 part0;
    s32 bone;

    switch (o->kind) {
    case 2:
        if (D_089CC438->unk6AF0E == 0x2E) {
            if (o->b480 == 0x1B) {
                Mtx m;
                Vec rot;
                Vec pos;
                Vec scale;
                Pair v;
                char *mdl;
                char *tex;
                u8 n;

                part0 = 0x10;
                mdl = D_09A4F060->unk0->unk1D0;
                tex = D_09A4F060->unk0->unk70;
                *D_089CC000++ = 0x17000000;
                switch (o->id) {
                case 0x403:
                case 0x404:
                    bone = 0xB;
                    vec_set(&scale, 0.8333333f, 0.8333333f, 0.8333333f, 0.0f);
                    vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
                    vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
                    func_08865044((char *)o, &m, bone, &pos, &rot, &scale);
                    func_08862354(&m, mdl + 0x10);
                    func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)part0);
                    break;
                default:
                    n = D_089CC438->unk4A0.unk69EC0.unk22;
                    if (n > 0 && n < 4) {
                        mtx_identity(&m);
                        func_08862354(&m, mdl + 0x10);
                        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)(n + 0x23));
                    }
                    if (n == 3 && (D_089CC438->unk1C & 0x1F) == 0) {
                        v.lo = D_09B08630_lobby_task;
                        v.hi = D_09B08638_lobby_task;
                        func_09C610C8(&v, 2, 3.0f);
                    }
                case 0x401:
                case 0x43D:
                case 0x3F3:
                case 0x402:
                    set_rot_y(&m, 2.773328f);
                    v3_set(&m.m[12], 10546.0f, -29.0f, 10498.0f);
                    func_08862354(&m, mdl + 0x10);
                    func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)part0);
                    break;
                }
                *D_089CC000++ = 0x17000001;
            } else {
                switch (o->id) {
                case 0x40C:
                    if (!func_08864408(62.0f, (UnkObj_A_80 *)o->anim, 0)) {
                        break;
                    }
                case 0x3F8:
                    if (o->b1D7 < 2) {
                        u16 ry;
                        u16 rx;
                        Vec a;
                        Vec b;
                        Mtx m;
                        char *mdl;
                        char *tex;
                        s32 part;
                        s32 n;
                        u8 *p;
                        s32 i;
                        u8 *e;
                        f32 size;
                        f32 rz;
                        f32 k;

                        part = 0x37;
                        size = 1.0f;
                        ry = 0xC000;
                        rz = 0.0f;
                        k = 1.0f;
                        rx = 0;
                        func_08865F24((UnkObj_A *)o, &a, 6);
                        func_08865F24((UnkObj_A *)o, &b, 9);
                        vec_add3(&a, &b, &b);
                        vec_scale(&a, &b, 0.5f);
                        b = a;
                        switch (MODE) {
                        case 0x54:
                        case 0x55:
                            a.y += 25.0f;
                            b.y += 25.0f;
                            k = 0.5f;
                            break;
                        case 0x58:
                        case 0x59:
                            a.y += 15.0f;
                            b.y += 15.0f;
                            ry = 0x8000;
                            rx = 0x4000;
                            rz = -1.5707964f;
                            break;
                        case 0x56:
                            size = 3.0f;
                            a.y += 70.0f;
                            b.y += 120.0f;
                            k = 0.5f;
                            break;
                        case 0x5C:
                            size = 3.0f;
                            a.y += 60.0f;
                            b.y += 60.0f;
                            ry = 0x5555;
                            rx = 0x4000;
                            rz = -0.5235988f;
                            k = 2.0f;
                            break;
                        default:
                            size = 4.5f;
                            a.y += 100.0f;
                            b.y += 170.0f;
                            k = 0.5f;
                            break;
                        }
                        if (o->id == 0x40C && frame_in(o, 62.0f, 120.0f)) {
                            a.y -= 10.0f;
                        }
                        mdl = (char *)&D_09D19760->unk19040[0];
                        tex = (char *)&D_09D19760->unk19460[0];
                        n = func_08862748((UnkObj_A_50_0 *)(*(char **)mdl), (s16)part);
                        if (n > 1) {
                            p = func_08862768((UnkObj_A_50_0 *)(*(char **)mdl), (s16)part, 0);
                            for (i = 0; i < n; i++) {
                                e = *(u8 **)(mdl + 8) + *p++ * 16;
                                if (i == 0 || (i == 2 && MODE == 0x5C)) {
                                    e[3] = 0xFF;
                                } else {
                                    e[3] = 0;
                                }
                            }
                        }
                        mtx_identity(&m);
                        m.m[0] = size;
                        m.m[5] = size;
                        m.m[10] = size;
                        rot_xyz(&m, 0.0f, 0.0f, rz);
                        v3_set(&m.m[12], a.x, a.y, a.z);
                        func_08862354(&m, mdl + 0x10);
                        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)part);
                        if (o->b1D7 == 1) {
                            switch (MODE) {
                            case 0x58:
                            case 0x59:
                                func_09AF46B0_lobby_task(0, &a, &m, o, o->h500);
                                break;
                            case 0x5C:
                                func_09AF46B0_lobby_task(1, &a, &m, o, o->h500);
                                break;
                            }
                            o->b1D7 = 2;
                        }
                        func_09C58C50(ry, rx, 2, &b, k);
                    }
                    break;
                }
            }
        } else if (D_089CC438->unk6AF0E == 0x11) {
            if (o->id == 0x444 && func_08864408(48.0f, (UnkObj_A_80 *)o->anim, 0)) {
                Vec rot;
                Vec pos;
                Vec scale;
                Mtx m;
                char *mdl;
                char *tex;

                part0 = 0x46;
                vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
                vec_set(&rot, 0.36651915f, 0.17453294f, 1.3613569f, 0.0f);
                vec_set(&pos, 17.0f, 0.9f, 22.0f, 0.0f);
                *D_089CC000++ = 0x17000000;
                mdl = D_09A4F060->unk0->unk1D0;
                tex = D_09A4F060->unk0->unk70;
                func_08865044((char *)o, &m, 6, &pos, &rot, &scale);
                func_08862354(&m, mdl + 0x10);
                func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)part0);
                *D_089CC000++ = 0x17000001;
            }
        }
        break;
    case 3: {
        Mtx m;
        Vec rot;
        Vec pos;
        Vec scale;
        s16 part;
        char *mdl;

        part = -1;
        switch (o->id) {
        case 0x441: {
            char *mdl;
            u8 k;
            char *tex;
            s32 id0;
            Mtx m2;
            Vec a;
            Vec b;
            s32 n;
            u8 *p;
            s32 i;
            u8 *e;

            mdl = (char *)&D_09D19760->unk19040[0];
            tex = (char *)&D_09D19760->unk19460[0];
            pos.x = -22.5f;
            pos.y = 0.0f;
            pos.z = 100.0f;
            vec_rot_y(&pos, ANG(o->rot));
            a.x = o->x + pos.x;
            a.y = 75.0f + o->y;
            a.z = o->z + pos.z;
            pos.x = -55.0f;
            pos.y = 0.0f;
            pos.z = 0.0f;
            rot.y = ANG(o->rot + 0xC000);
            vec_rot_y(&pos, rot.y);
            b.x = a.x + pos.x;
            b.y = a.y + pos.y;
            b.z = a.z + pos.z;
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.z = 10.0f;
            mtx_copy(&m2, (char *)func_08865F68((UnkObj_A *)o, 6));
            vec_xform(&m2, &pos, &pos);
            pos.x = pos.x + m2.m[12];
            pos.y = pos.y + m2.m[13];
            pos.z = pos.z + m2.m[14];
            pos.x = pos.x - b.x;
            pos.y = pos.y - b.y;
            pos.z = pos.z - b.z;
            vec_rot_y(&pos, -rot.y);
            rot.x = atan2_vfpu(pos.z, pos.y);
            rot.z = 0.0f;
            mtx_identity(&m2);
            rot_x(&m2, rot.x);
            rot_y(&m2, rot.y);
            v3_set(&m2.m[12], b.x, b.y, b.z);
            func_088629DC((UnkObj_A_50 *)mdl, 0x3C, 0x72, 0x71, 0x62);
            func_08862354(&m2, mdl + 0x10);
            func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, 0x3C);
            if (o->b4FB == 2) {
                id0 = 0x13;
                k = 1;
            } else if ((s8)func_09C1F5D8() != 1) {
                id0 = 0x3A;
                k = 0;
            } else {
                id0 = 0x13;
                k = 1;
            }
            n = func_08862748((UnkObj_A_50_0 *)(*(char **)mdl), (s16)id0);
            p = func_08862768((UnkObj_A_50_0 *)(*(char **)mdl), (s16)id0, 0);
            for (i = 0; i < n; i++) {
                e = *(u8 **)(mdl + 8) + *p++ * 16;
                *(u32 *)e = D_09B08640_lobby_task[k][i];
            }
            v3_set(&m2.m[12], a.x, a.y, a.z);
            func_08862354(&m2, mdl + 0x10);
            func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)id0);
            return;
        }
        case 0x42C:
            part = 0x1D;
            bone = 0xB;
            vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_set(&pos, 0.0f, 0.0f, 0.0f, 0.0f);
            func_08865044((char *)o, &m, bone, &pos, &rot, &scale);
            break;
        case 0x3FA:
        case 0x3FB:
        case 0x3FC: {
            Vec at;
            Mtx *j;

            bone = 9;
            part = o->b1D6 + 0x1A;
            switch (o->id) {
            case 0x3FA:
                if (func_08864408(71.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    if (o->h4F6 == 0) {
                        vec_set(&pos, -8.0f, 21.0f, -16.0f, 0.0f);
                        j = func_08865F68((UnkObj_A *)o, (u8)bone);
                        at.x = j->m[12];
                        at.y = j->m[13];
                        at.z = j->m[14];
                        func_08897BD8(&at, &at, &pos);
                        func_088C5B74(D_09A4F060, 1, o, part, &at, j);
                        o->h4F6 = 1;
                    } else {
                        part = -1;
                    }
                } else if (func_08864408(24.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, -8.0f, 21.0f, -16.0f, 0.0f);
                } else if (func_08864408(17.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, 17.0f, 43.0f, -15.0f, 0.0f);
                } else if (func_08864408(13.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, 28.0f, 6.0f, -15.0f, 0.0f);
                } else {
                    o->h4F6 = 0;
                    part = -1;
                }
                break;
            case 0x3FB:
                if (func_08864408(75.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    if (o->h4F6 == 0) {
                        vec_set(&pos, -7.0f, 13.0f, -12.0f, 0.0f);
                        j = func_08865F68((UnkObj_A *)o, (u8)bone);
                        at.x = j->m[12];
                        at.y = j->m[13];
                        at.z = j->m[14];
                        func_08897BD8(&at, &at, &pos);
                        func_088C5B74(D_09A4F060, 2, o, part, &at, j);
                        o->h4F6 = 1;
                    } else {
                        part = -1;
                    }
                } else if (func_08864408(28.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, -7.0f, 13.0f, -12.0f, 0.0f);
                } else if (func_08864408(17.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, 13.0f, 33.0f, -16.0f, 0.0f);
                } else if (func_08864408(10.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, 20.0f, 0.0f, -14.0f, 0.0f);
                } else {
                    o->h4F6 = 0;
                    part = -1;
                }
                break;
            case 0x3FC:
                if (func_08864408(76.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    if (o->h4F6 == 0) {
                        vec_set(&pos, -17.0f, 21.0f, 2.0f, 0.0f);
                        j = func_08865F68((UnkObj_A *)o, (u8)bone);
                        at.x = j->m[12];
                        at.y = j->m[13];
                        at.z = j->m[14];
                        func_08897BD8(&at, &at, &pos);
                        func_088C5B74(D_09A4F060, 3, o, part, &at, j);
                        o->h4F6 = 1;
                    } else {
                        part = -1;
                    }
                } else if (func_08864408(48.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, -17.0f, 21.0f, 2.0f, 0.0f);
                } else if (func_08864408(24.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, -16.0f, 22.0f, -4.0f, 0.0f);
                } else if (func_08864408(17.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, 18.0f, 35.0f, -6.0f, 0.0f);
                } else if (func_08864408(13.0f, (UnkObj_A_80 *)o->anim, 0)) {
                    vec_set(&pos, 29.0f, 5.0f, 0.0f, 0.0f);
                } else {
                    o->h4F6 = 0;
                    part = -1;
                }
                break;
            }
            if (part > 0) {
                vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
                vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
                func_08865044((char *)o, &m, bone, &rot, &rot, &scale);
                m.m[12] += pos.x;
                m.m[13] += pos.y;
                m.m[14] += pos.z;
            }
            break;
        }
        case 0x43E:
            if (frame_in(o, 40.0f, 204.0f)) {
                part = o->b1D6 + 0x25;
                mtx_identity(&m);
            }
            break;
        }
        if (part > 0) {
            char *base = (char *)D_09A4F060->unk0;

            mdl = base + 0x1D0;
            *D_089CC000++ = 0x17000000;
            func_08862354(&m, mdl + 0x10);
            func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)(base + 0x70), (u8)part);
            *D_089CC000++ = 0x17000001;
        }
        break;
    }
    }
}

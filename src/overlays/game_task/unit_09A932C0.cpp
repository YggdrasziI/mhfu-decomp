/* unit_09A932C0: 0x09A932C0-0x09A96EC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A932C0_game_task.
 */
#include "unk_model.h"
#include "unk_draw.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    float m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Mat {
    u8 unk0[16];
} Mat;

typedef struct Part {
    char *unk0;
    s32 unk4;
    Mat *unk8;
} Part;

typedef struct Mdl {
    char pad0[0x110];
    UnkObj_A_80_110 *unk110;
    UnkObj_A_80_110 *unk114;
} Mdl;

typedef struct Hdr {
    char pad0[5];
    u8 unk5;
} Hdr;

typedef struct VFx { virtual void vfunc_08(); virtual void vfunc_0C(char *, Mtx *, float, float, float); } VFx;

#define DEG_TO_RAD(a) (6.2831855f * ((a) / 360.0f))

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern float D_089AD418[][6];
extern float D_089AD520[][6];
extern float D_089AD628[][6];
extern float D_089AD730[][6];
extern Vec D_089AFB00[][9];
extern u16 D_089AFB02[][72];
extern Vec D_089AFC50[][5];
extern float D_089AFC54[][20];
extern char *D_089AF9D0[][8];
extern char *D_089AF9D4[][8];
extern float D_089AF9E0[][8];
extern float D_089AF9E4[][8];
extern float D_089AF9E8[][8];
extern char D_089AD838[];
extern char D_089AD878[];
extern char D_089AD8B8[];
extern char D_089AD8D8[];
extern char D_089AD8F8[];
extern char D_089AD938[];
extern char D_089AD978[];
extern char D_089AD998[];
extern char D_089AD9B8[];
extern char D_089AD9F8[];
extern char D_089ADA38[];
extern char D_089ADA58[];
extern char D_089ADA78[];
extern char D_089ADAB0[];
extern char D_089ADAE8[];
extern char D_089ADB18[];
extern char D_089ADB48[];
extern char D_089ADB88[];
extern char D_089ADC68[];
extern char D_089ADCA0[];
extern char D_089ADD40[];
extern char D_089ADD68[];
extern char D_089ADD90[];
extern char D_089ADE20[];
extern char D_089ADEB0[];
extern char D_089ADF70[];
extern char D_089AE030[];
extern char D_089AE0D0[];
extern char D_089AE170[];
extern char D_089AE210[];
extern char D_089AE2B0[];
extern char D_089AE2D8[];
extern char D_089AE308[];
extern char D_089AE338[];
extern char D_089AE368[];
extern char D_089AE390[];
extern char D_089AE3C0[];
extern char D_089AE3F0[];
extern char D_089AE420[];
extern char D_089AE448[];
extern char D_089AE480[];
extern char D_089AE4C0[];
extern char D_089AE500[];
extern char D_089AE528[];
extern char D_089AE5A0[];
extern char D_089AE5E8[];
extern char D_089AE630[];
extern char D_089AE678[];
extern char D_089AF2EC[];
extern char D_089AF33C[];
extern char D_089AF36C[];
extern char D_089AF3A4[];
extern char D_089AF3C4[];
extern char D_089AF444[];
extern char D_089AF4A4[];
extern char D_089AF514[];
extern char D_089AF54C[];
extern char D_089AF5A4[];
extern char D_089AF5FC[];
extern char D_089AF634[];
extern char D_089AF66C[];
extern char D_089AF694[];
extern char D_089AF6D4[];
extern char D_089AF70C[];
extern char D_089AF72C[];
extern char D_089AF754[];
extern char D_089AF794[];
extern char D_089AF7CC[];
extern char D_089AF7EC[];
extern char D_089AF81C[];
extern char D_089AF84C[];
extern char D_089AF87C[];
extern char D_089AF8A4[];
extern char D_089AF8D4[];
extern char D_089AF90C[];
extern char D_089AF934[];
extern char D_089AF95C[];

extern void func_0884CDE4(Unk089CBFFC *, char *);
extern void func_08860648(UnkObj_A_80_110 *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_088CF2C8(Unk088CE05C *arg0, u8 arg1, u8 arg2);
extern void func_088D08D4(Unk088CE05C *arg0, u8 arg1, s32 arg2, u8 arg3);
extern u8 func_088D27F4(UnkObj_A *);
extern s32 func_088D2830(UnkObj_A *);
extern s32 func_088D286C(Unk09A652A0 *);
extern s32 func_088567B4(Unk089CC438 *);
extern void func_088D1398(char *arg0, char *arg1, float *arg2);
extern void func_088D153C(char *arg0, char *arg1, float *arg2, float *arg3);
extern float func_09A96EC0_game_task(char *, char *);
extern void func_09A96FB8_game_task(char *, char *, float *);
extern s16 func_09A92128_game_task(UnkObj_A *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec &ra, Vec &rb) {
    Vec *a = &ra;
    Vec *b = &rb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_tfm3_(Vec *src, Vec *dst, Mtx *mtx) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_tfm3b_(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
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

static inline void vec3_set(float *dst, float x, float y, float z) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
}

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec3_copy(Vec *dst, float *src) {
    float x = src[0];
    float y = src[1];
    float z = src[2];
    dst->x = x;
    dst->y = y;
    dst->z = z;
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

#define vec_tfm3(d, m, s) vec_tfm3_(s, d, m)
#define vec_tfm3b(dst, mtx, src) vec_tfm3b_(mtx, src, dst)
#define KIND (*(u8 *)(arg0 + 0x1E8))
#define FOG (*(u8 *)(arg0 + 0x230))
#define K324 (*(u16 *)(arg0 + 0x324))
#define BE (*(s8 *)(arg0 + 0xBE))
#define B67C (*(u8 *)(arg0 + 0x67C))
#define FLAG8 ((s32)((*(u32 *)(arg0 + 0x410) & 8) != 0))
#define HDR5 ((*(Hdr **)(arg0 + 0x7F4))->unk5)
#define POS(b) (&(b)->unk150[0].unk0[12])
#define BONEM(p, i) ((Mtx *)((p) + (i) * 0x250 + 0x90))
#define CURVE(k) func_09A96EC0_game_task(arg0, k)
#define RST_pos(n) vec3_set(POS(&bones[n]), pos.x, pos.y, pos.z)
#define RST_ofs(n) vec3_set(POS(&bones[n]), ofs.x, ofs.y, ofs.z)
#define LD_pos(n) vec3_copy(&pos, POS(&bones[n]))
#define LD_ofs(n) ofs.x = POS(&bones[n])[0]; ofs.y = POS(&bones[n])[1]; ofs.z = POS(&bones[n])[2]

#define ZERO_ROT()     mtx_euler((Mtx *)bones[1].unk150[0].unk0, 0.0f, 0.0f, 0.0f);     if (KIND == 1) {         mtx_euler((Mtx *)bones[2].unk150[0].unk0, 0, 0, 0);     }     mtx_euler((Mtx *)bones[3].unk150[0].unk0, 0.0f, 0.0f, 0.0f);     if (KIND == 5) {         scl.y = 0.4f;         scl.z = 2.2f;     } else {         scl.x = -0.5f;         scl.z = 3.0f;     }

void func_09A932C0_game_task(char *arg0) {
    /* The stack slots are in the reverse of this order. */
    Vec ofs;
    Vec pos;
    Vec rot;
    Vec tmp;
    Vec scl;
    Vec scl2;
    Mtx world;
    Mtx ident;
    Mtx smtx;
    char *p80 = arg0 + 0x80;
    char *p = *(char **)(arg0 + 0x190);
    s32 mode = *(s16 *)(arg0 + 0x7F2);
    Mdl *mdl = (Mdl *)(arg0 + 0xF80);
    char *ctx = arg0 + 0x10C0;
    float one = 1.0f;
    Part *part;
    UnkObj_A_80_110 *bones = *(UnkObj_A_80_110 **)(arg0 + 0x1090);
    s32 i;
    s32 n;
    u8 *ids;
    s32 j;
    Mat *m;
    s32 idx;
    float *e;
    float scale;
    Mtx *m2;
    Mtx *m3;
    u8 alt;
    u16 k;

    part = (Part *)(arg0 + 0xF60);
    scale = one;
    if (mode != 2) {
        switch (KIND) {
        case 6:
            idx = *(u16 *)&D_089AFB00[HDR5][0];
            break;
        default:
            idx = (mode != 0) ? 0xE : 0x12;
            break;
        }
        mtx_copy(&world, BONEM(p, idx));
        switch (KIND) {
        case 6:
            vec_copy(&ofs, &D_089AFB00[HDR5][1]);
            vec_copy(&rot, &D_089AFB00[HDR5][2]);
            break;
        case 10:
            vec_copy(&ofs, &D_089AFC50[HDR5][1]);
            vec_copy(&rot, &D_089AFC50[HDR5][2]);
            break;
        default:
            if (mode == 0) {
                e = D_089AD418[KIND];
            } else {
                e = D_089AD520[KIND];
            }
            if (K324 == 0x19D) {
                e = D_089AD730[KIND];
            }
            vec_set(&ofs, e[0], e[1], e[2], 0.0f);
            vec_set(&rot, e[3], e[4], e[5], 0.0f);
            break;
        }
        vec_tfm3(&tmp, BONEM(p, idx), &ofs);
        vec_add((Vec *) &world.m[12], *(Vec *) &world.m[12], tmp);
        mtx_identity(&ident);
        switch (KIND) {
        case 3:
        case 5:
            vec3_copy(&pos, POS(&bones[2]));
            mtx_scale((Mtx *)bones[2].unk150[0].unk0, 1.0f, 1.0f, 1.0f);
            vec3_set(POS(&bones[2]), pos.x, pos.y, pos.z);
            break;
        }
    } else {
        switch (KIND) {
        case 4:
            mtx_copy(&world, (Mtx *)(p + 0x1560));
            break;
        case 6:
            mtx_copy(&world, (Mtx *)(p + 0x1560));
            break;
        default:
            mtx_copy(&world, (Mtx *)(p + 0x17B0));
            break;
        }
        switch (KIND) {
        case 6:
            vec_copy(&ofs, &D_089AFB00[HDR5][5]);
            vec_copy(&rot, &D_089AFB00[HDR5][6]);
            vec_tfm3(&tmp, (Mtx *)(p + 0x1560), &ofs);
            break;
        case 10:
            vec_copy(&ofs, &D_089AFC50[HDR5][3]);
            vec_copy(&rot, &D_089AFC50[HDR5][4]);
            vec_tfm3(&tmp, (Mtx *)(p + 0x17B0), &ofs);
            break;
        default:
            if (KIND == 5 && (K324 == 0x3EA || K324 == 0x58E || K324 == 0x58F || K324 == 0x3EB || K324 == 0x3F1 || K324 == 0x3F2) && *(s8 *)(p80 + 0x3E) == 0) {
                switch (K324) {
                case 0x3EA:
                case 0x58E:
                case 0x58F:
                    func_088D1398(arg0, D_089ADE20, &ofs.x);
                    func_088D1398(arg0, D_089ADD90, &rot.x);
                    break;
                case 0x3EB:
                    func_088D1398(arg0, D_089ADF70, &ofs.x);
                    func_088D1398(arg0, D_089ADEB0, &rot.x);
                    break;
                case 0x3F1:
                    func_088D1398(arg0, D_089AE0D0, &ofs.x);
                    func_088D1398(arg0, D_089AE030, &rot.x);
                    break;
                case 0x3F2:
                    func_088D1398(arg0, D_089AE210, &ofs.x);
                    func_088D1398(arg0, D_089AE170, &rot.x);
                    break;
                }
                vec_set(&rot, DEG_TO_RAD(rot.x), DEG_TO_RAD(rot.y), DEG_TO_RAD(rot.z), 0.0f);
            } else {
                e = &D_089AD628[0][0] + KIND * 6;
                vec_set(&ofs, e[0], e[1], e[2], 0.0f);
                vec_set(&rot, e[3], e[4], e[5], 0.0f);
            }
            vec_tfm3(&tmp, (Mtx *)(p + 0x17B0), &ofs);
            break;
        }
        vec_add((Vec *) &world.m[12], *(Vec *) &world.m[12], tmp);
        switch (KIND) {
        case 1:
        case 10:
            vec3_copy(&pos, POS(&bones[3]));
            mtx_scale((Mtx *)bones[3].unk150[0].unk0, one, 0.0f, 3.0f);
            vec3_copy((Vec *) POS(&bones[3]), &pos.x);
            scale = 0.8f;
            break;
        case 5:
            vec3_copy(&pos, POS(&bones[3]));
            mtx_scale((Mtx *)bones[3].unk150[0].unk0, 1.0f, 0.0f, 3.0f);
            vec3_copy((Vec *) POS(&bones[3]), &pos.x);
            vec3_copy(&pos, POS(&bones[2]));
            mtx_scale((Mtx *)bones[2].unk150[0].unk0, 1.0f, 1.0f, 0.5f);
            vec3_copy((Vec *) POS(&bones[2]), &pos.x);
            scale = 1.0f;
            break;
        case 7:
        default:
            scale = 0.8f;
            break;
        case 4:
        case 6:
            scale = one;
            break;
        case 3:
            scale = 0.9f;
            vec3_copy(&pos, POS(&bones[2]));
            mtx_scale((Mtx *)bones[2].unk150[0].unk0, 1.0f, 1.0f, 0.45f);
            vec3_copy((Vec *) POS(&bones[2]), &pos.x);
            break;
        }
    }
    mtx_identity((Mtx *)bones[0].unk150[0].unk0);
    mtx_euler((Mtx *)bones[0].unk150[0].unk0, rot.x, rot.y, rot.z);
    mtx_scale(&smtx, scale, scale, scale);
    mtx_mul3((Mtx *)bones[0].unk150[0].unk0, (Mtx *)bones[0].unk150[0].unk0, &smtx);
    switch (KIND) {
    case 2:
        m3 = (Mtx *)bones[3].unk150[0].unk0;
        LD_pos(3);
        scl.x = one;
        if (*(s16 *)(arg0 + 0x672) > 0 && *(s16 *)(arg0 + 0x672) / 30 >= 2) {
            scl.x = 1.5f;
        }
        switch (K324) {
        case 0x57C:
            if (BE == 0) {
                scl.x = CURVE(D_089AE3F0);
            } else {
                scl.x = 1.5f;
            }
            break;
        case 0x57E:
            if (BE == 0) {
                scl.x = CURVE(D_089AE3C0);
            } else {
                scl.x = 1.5f;
            }
            break;
        }
        mtx_scale(m3, scl.x, scl.x, scl.x);
        RST_pos(3);
        break;
    case 0:
    case 7:
        LD_pos(2);
        LD_ofs(3);
        if (FLAG8 == 0 || mode == 2) {
            vec_set(&scl2, 1.0f, 1.0f, 1.0f, 0.0f);
        } else {
            vec_set(&scl2, 2.6f, 1.0f, 2.5f, 0.0f);
        }
        switch (K324) {
        case 0x19D:
            if (BE == 0) {
                scl.z = CURVE(D_089AE420);
                func_088D153C(arg0, D_089AE528, &scl2.x, &scl2.z);
            } else {
                scl.z = 0.73f;
            }
            break;
        case 0x3EA:
        case 0x582:
        case 0x597:
            if (BE == 0) {
                if (K324 != 0x582) {
                    scl.z = CURVE(D_089AE448);
                    func_088D153C(arg0, D_089AE5A0, &scl2.x, &scl2.z);
                } else {
                    scl.z = CURVE(D_089AE500);
                    func_088D153C(arg0, D_089AE678, &scl2.x, &scl2.z);
                }
            } else {
                scl.z = 0.73f;
                vec_set(&scl2, 1.0f, 1.0f, 1.0f, 0.0f);
            }
            break;
        case 0x3EB:
        case 0x3F9:
            if (BE == 0) {
                if (K324 == 0x3EB) {
                    scl.z = CURVE(D_089AE480);
                    func_088D153C(arg0, D_089AE5E8, &scl2.x, &scl2.z);
                } else {
                    scl.z = CURVE(D_089AE4C0);
                    func_088D153C(arg0, D_089AE630, &scl2.x, &scl2.z);
                }
            } else {
                scl.z = 1.0f;
                vec_set(&scl2, 2.6f, 1.0f, 2.5f, 0.0f);
            }
            break;
        default:
            if (FLAG8 == 0 || mode == 2) {
                scl.z = 0.73f;
            } else {
                scl.z = one;
            }
            break;
        }
        if (KIND == 7) {
            if (FLAG8 == 0 || mode == 2) {
                scl.z = 0.73f;
            } else {
                scl.z = one;
            }
        }
        mtx_scale((Mtx *)bones[2].unk150[0].unk0, 1.0f, 1.0f, scl.z);
        RST_pos(2);
        mtx_scale((Mtx *)bones[3].unk150[0].unk0, scl2.x, scl2.y, scl2.z);
        RST_ofs(3);
        break;
    case 3:
        m2 = (Mtx *)bones[2].unk150[0].unk0;
        LD_pos(2);
        switch (K324) {
        case 0x19D:
            if (BE == 0) {
                scl.z = CURVE(D_089AE2B0);
            } else {
                scl.z = 0.45f;
            }
            break;
        case 0x3EA:
        case 0x3F2:
            if (BE == 0) {
                if (K324 != 0x3F2) {
                    scl.z = CURVE(D_089AE2D8);
                } else {
                    scl.z = CURVE(D_089AE368);
                }
            } else {
                scl.z = 0.45f;
            }
            break;
        case 0x3EB:
        case 0x3F1:
            if (BE == 0) {
                if (K324 == 0x3EB) {
                    scl.z = CURVE(D_089AE308);
                } else {
                    scl.z = CURVE(D_089AE338);
                }
            } else {
                scl.z = one;
            }
            break;
        case 0x3FA:
            if (BE == 0) {
                scl.z = CURVE(D_089AE390);
            } else {
                scl.z = 0.45f;
            }
            break;
        default:
            if (FLAG8 == 0 || mode == 2) {
                scl.z = 0.45f;
            } else {
                scl.z = one;
            }
            break;
        }
        mtx_scale(m2, 1.0f, 1.0f, scl.z);
        RST_pos(2);
        break;
    case 9:
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        m2 = (Mtx *)bones[2].unk150[0].unk0;
        LD_pos(2);
        LD_ofs(3);
        switch (K324) {
        case 0x19D:
            if (BE == 0) {
                rot.x = CURVE(D_089AF2EC);
            } else {
                rot.x = 180.0f;
            }
            break;
        case 0x3EA:
            if (BE == 0) {
                rot.x = CURVE(D_089AF33C);
            } else {
                rot.x = 180.0f;
            }
            break;
        case 0x3F2:
            if (BE == 0) {
                rot.x = CURVE(D_089AF3A4);
            } else {
                rot.x = 180.0f;
            }
            break;
        case 0x3EB:
        case 0x3F1:
            if (BE == 0) {
                rot.x = CURVE(D_089AF36C);
            } else {
                rot.x = 0.0f;
            }
            break;
        case 0x57C:
            if (BE == 0) {
                rot.x = CURVE(D_089AF3C4);
            } else {
                rot.x = 0.0f;
            }
            break;
        default:
            if (FLAG8 == 0 || mode == 2) {
                rot.x = 180.0f;
            } else {
                rot.x = 0.0f;
            }
            break;
        }
        mtx_euler(m2, DEG_TO_RAD(rot.x), 0.0f, 0.0f);
        RST_pos(2);
        if ((s32)((D_089CC438->unk6AF14 & 1) != 0) != 0) {
            vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        } else if (*(s16 *)(arg0 + 0x672) > 0) {
            if (K324 == 0x580) {
                func_088D1398(arg0, D_089AF444, &rot.x);
            } else {
                vec_set(&rot, 69.0f, -43.0f, -30.0f, 0.0f);
            }
        } else if (*(s16 *)(arg0 + 0x610) > 0) {
            func_09A96FB8_game_task(arg0, D_089AF4A4, &rot.x);
        } else {
            vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        mtx_euler((Mtx *)bones[3].unk150[0].unk0, DEG_TO_RAD(rot.x), DEG_TO_RAD(rot.y), DEG_TO_RAD(rot.z));
        RST_ofs(3);
        if (HDR5 == 2) {
            rot.x *= -1.0f;
            rot.z *= -1.0f;
            mtx_euler((Mtx *)bones[4].unk150[0].unk0, DEG_TO_RAD(rot.x), DEG_TO_RAD(rot.y), DEG_TO_RAD(rot.z));
        }
        break;
    case 10:
        LD_pos(2);
        LD_ofs(3);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        alt = 0;
        if (BE == 0) {
            switch (K324) {
            case 0x3EA:
            case 0x3F2:
                rot.x = CURVE(D_089AF514);
                scl.z = CURVE(D_089AF7EC);
                break;
            case 0x3EB:
                rot.x = CURVE(D_089AF54C);
                scl.z = CURVE(D_089AF81C);
                break;
            case 0x3ED:
                rot.x = CURVE(D_089AF5A4);
                scl.z = CURVE(D_089AF84C);
                break;
            case 0x3F1:
                rot.x = 24.0f / 31.0f;
                scl.z = 2.35f;
                alt = 1;
                break;
            case 0x3F4:
                rot.x = CURVE(D_089AF5FC);
                scl.z = CURVE(D_089AF87C);
                break;
            case 0x3F6:
                rot.x = CURVE(D_089AF634);
                scl.z = CURVE(D_089AF8A4);
                break;
            case 0x57D:
                rot.x = CURVE(D_089AF66C);
                scl.z = CURVE(D_089AF8D4);
                alt = 1;
                break;
            case 0x580:
                rot.x = CURVE(D_089AF694);
                scl.z = CURVE(D_089AF90C);
                alt = 1;
                break;
            case 0x587:
                rot.x = CURVE(D_089AF6D4);
                scl.z = CURVE(D_089AF934);
                alt = 1;
                break;
            case 0x58A:
                rot.x = CURVE(D_089AF70C);
                scl.z = CURVE(D_089AF95C);
                alt = 1;
                break;
            default:
                if (FLAG8 == 0 || mode == 2) {
                    rot.x = 0.0f;
                } else {
                    rot.x = one;
                }
                break;
            }
        } else {
            if ((K324 != 0x3EB && K324 != 0x3ED && (FLAG8 == 0 || mode == 2)) || K324 == 0x3EA) {
                rot.x = 0.0f;
            } else {
                rot.x = one;
            }
            if (K324 == 0x580) {
                rot.x = 22.0f / 31.0f;
                scl.z = 2.7f;
            }
        }
        if (alt == 1) {
            rot.x = rot.x * D_089AFC54[HDR5][0];
        } else {
            rot.x = rot.x * D_089AFC50[HDR5][0].x;
        }
        if (HDR5 == 3) {
            switch (K324) {
            case 0x57D:
                rot.x = CURVE(D_089AF72C);
                break;
            case 0x580:
                rot.x = CURVE(D_089AF754);
                break;
            case 0x587:
                rot.x = CURVE(D_089AF794);
                break;
            case 0x58A:
                rot.x = CURVE(D_089AF7CC);
                break;
            }
        }
        mtx_euler((Mtx *)bones[2].unk150[0].unk0, DEG_TO_RAD(rot.x), 0.0f, 0.0f);
        RST_pos(2);
        mtx_scale((Mtx *)bones[3].unk150[0].unk0, scl.x, scl.y, scl.z);
        RST_ofs(3);
        break;
    case 1:
    case 5:
        if (KIND == 5) {
            LD_ofs(3);
        } else {
            LD_ofs(3);
            mtx_euler((Mtx *)bones[2].unk150[0].unk0, D_089AF9E0[HDR5][0], D_089AF9E4[HDR5][0], D_089AF9E8[HDR5][0]);
        }
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        if (BE == 0) {
            switch (K324) {
            case 0x579:
                if (KIND == 5) {
                    scl.z = CURVE(D_089AD838);
                    scl.y = CURVE(D_089AD8B8);
                } else {
                    scl.z = CURVE(D_089AD878);
                    scl.x = CURVE(D_089AD8D8);
                }
                break;
            case 0x57D:
                if (B67C == 0) {
                    if (KIND == 5) {
                        scl.z = CURVE(D_089AD9B8);
                        scl.y = CURVE(D_089ADA38);
                    } else {
                        scl.z = CURVE(D_089AD9F8);
                        scl.x = CURVE(D_089ADA58);
                    }
                } else {
                    if (KIND == 5) {
                        scl.z = CURVE(D_089ADA78);
                        scl.y = CURVE(D_089ADAE8);
                    } else {
                        scl.z = CURVE(D_089ADAB0);
                        scl.x = CURVE(D_089ADB18);
                    }
                }
                break;
            case 0x580:
                scl.z = CURVE(D_089ADB48);
                if (KIND == 5) {
                    scl.y = CURVE(D_089ADB88);
                } else {
                    scl.x = CURVE(D_089ADB88);
                }
                break;
            case 0x57C:
                if (KIND == 5) {
                    scl.z = CURVE(D_089AD8F8);
                    scl.y = CURVE(D_089AD978);
                } else {
                    scl.z = CURVE(D_089AD938);
                    scl.x = CURVE(D_089AD998);
                }
                break;
            case 0x3EA:
            case 0x58E:
            case 0x58F:
                if (KIND == 1) {
                    func_088D1398(arg0, D_089AF9D0[HDR5][0], &rot.x);
                    mtx_euler((Mtx *)bones[2].unk150[0].unk0, rot.x, rot.y, rot.z);
                    scl.z = CURVE(D_089ADC68);
                    scl.x = CURVE(D_089ADCA0);
                }
                break;
            case 0x3EB:
                if (KIND == 1) {
                    func_088D1398(arg0, D_089AF9D4[HDR5][0], &rot.x);
                    mtx_euler((Mtx *)bones[2].unk150[0].unk0, rot.x, rot.y, rot.z);
                    scl.x = CURVE(D_089ADD68);
                }
                break;
            case 0x3F1:
                if (KIND == 1) {
                    func_088D1398(arg0, D_089AF9D4[HDR5][0], &rot.x);
                    mtx_euler((Mtx *)bones[2].unk150[0].unk0, rot.x, rot.y, rot.z);
                    scl.z = CURVE(D_089ADD40);
                    scl.x = CURVE(D_089ADD68);
                }
                break;
            default:
                if (FLAG8 == 0 || mode == 2) {
                    ZERO_ROT();
                } else if (B67C != 0) {
                    if (KIND == 5) {
                        scl.y = 0.55f;
                        scl.z = 2.0f;
                    } else {
                        scl.x = 0.8f;
                        scl.z = 3.0f;
                    }
                }
                break;
            }
        } else {
            if ((B67C != 0 && K324 != 0x57C) || K324 == 0x579) {
                if (KIND == 5) {
                    scl.y = 0.55f;
                    scl.z = 2.0f;
                } else {
                    scl.x = 0.8f;
                    scl.z = 3.0f;
                }
            }
            if (!(K324 == 0x3EB || K324 == 0x3F1 || (FLAG8 != 0 && mode != 2)) || K324 == 0x3EA || K324 == 0x58E || K324 == 0x58F) {
                ZERO_ROT();
            }
        }
        mtx_scale((Mtx *)bones[3].unk150[0].unk0, scl.x, scl.y, scl.z);
        RST_ofs(3);
        break;
    }
    if (!(u8)func_088567B4(D_089CC438)) {
        func_088CF2C8((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), 0x30);
    } else {
        func_088CF2C8((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), 0x20);
    }
    ((VFx *) bones)->vfunc_0C(arg0 + 0x10, &world, 1.0f, 1.0f, 1.0f);
    func_08860648(bones);
    if (KIND == 3 || KIND == 9 || KIND == 4 || KIND == 6 || KIND == 10) {
        bones = mdl->unk114;
        switch (KIND) {
        case 4:
            mtx_copy(&world, (Mtx *)(p + 0x27E0));
            mtx_euler((Mtx *)bones[0].unk150[0].unk0, DEG_TO_RAD(-26.0f), DEG_TO_RAD(-3.0f), DEG_TO_RAD(8.0f));
            vec_set(&ofs, -21.0f, 2.2f, 5.0f, 0.0f);
            break;
        case 3:
            mtx_copy(&world, (Mtx *)(p + 0x27E0));
            mtx_euler((Mtx *)bones[0].unk150[0].unk0, DEG_TO_RAD(21.0f), DEG_TO_RAD(-172.0f), DEG_TO_RAD(-2.5f));
            vec_set(&ofs, -18.0f, 2.0f, -14.0f, 0.0f);
            break;
        case 9:
            mtx_copy(&world, (Mtx *)(p + 0x27E0));
            vec_set(&ofs, -18.0f, 2.0f, -14.0f, 0.0f);
            vec_set(&rot, DEG_TO_RAD(21.0f), DEG_TO_RAD(172.0f), DEG_TO_RAD(-2.5f), 0.0f);
            mtx_identity((Mtx *)bones[0].unk150[0].unk0);
            mtx_euler((Mtx *)bones[0].unk150[0].unk0, rot.x, rot.y, rot.z);
            break;
        case 6:
            mode = (s16)func_09A92128_game_task((UnkObj_A *)arg0, 1);
            if (mode != 2) {
                k = *(u16 *)&D_089AFB02[HDR5][0];
                vec_copy(&ofs, &D_089AFB00[HDR5][3]);
                vec_copy(&rot, &D_089AFB00[HDR5][4]);
                mtx_copy(&world, BONEM(p, k));
            } else {
                mtx_copy(&world, (Mtx *)(p + 0x1560));
                vec_copy(&ofs, &D_089AFB00[HDR5][7]);
                vec_copy(&rot, &D_089AFB00[HDR5][8]);
            }
            mtx_identity((Mtx *)bones[0].unk150[0].unk0);
            mtx_euler((Mtx *)bones[0].unk150[0].unk0, rot.x, rot.y, rot.z);
            break;
        case 10:
            mtx_copy(&world, (Mtx *)(p + 0x530));
            vec_set(&ofs, 8.5f, 0.5f, -20.0f, 0.0f);
            vec_set(&rot, DEG_TO_RAD(-10.0f), 0.0f, DEG_TO_RAD(-16.0f), 0.0f);
            mtx_identity((Mtx *)bones[0].unk150[0].unk0);
            mtx_euler((Mtx *)bones[0].unk150[0].unk0, rot.x, rot.y, rot.z);
            break;
        }
        vec_tfm3b(&tmp, &world, &ofs);
        vec_add((Vec *) &world.m[12], *(Vec *) &world.m[12], tmp);
        ((VFx *) bones)->vfunc_0C(arg0 + 0x10, &world, 1.0f, 1.0f, 1.0f);
        func_08860648(bones);
    }
    func_0884CDE4(D_089CBFFC, arg0 + 0x10);
    for (i = 0; i < *(u16 *)(part->unk0 + 0x1C); i++) {
        n = (u8) func_08862748((UnkObj_A_50_0 *)part->unk0, i);
        ids = func_08862768((UnkObj_A_50_0 *)part->unk0, i, 0);
        for (j = 0; j < n; j++) {
            m = &part->unk8[*ids++];
            m->unk0[3] = FOG;
            if (i == 0) {
                if (KIND == 1 || KIND == 5) {
                    if (j == 1) {
                        if (!(u8) func_088D286C((Unk09A652A0 *)arg0)) {
                            m->unk0[3] = 0;
                        }
                    }
                    if (j == 2) {
                        if (KIND == 1) {
                            if (!(u8) func_088D2830((UnkObj_A *)arg0)) {
                                m->unk0[3] = 0;
                                continue;
                            }
                        }
                        if (KIND == 5) {
                            if (func_088D27F4((UnkObj_A *)arg0) == 0) {
                                m->unk0[3] = 0;
                            }
                        }
                    }
                } else if (KIND == 7) {
                    if (mode != 2) {
                        switch (j) {
                        case 0:
                        case 1:
                        case 2:
                            m->unk0[3] = FOG;
                            break;
                        default:
                            m->unk0[3] = 0;
                            break;
                        }
                    } else {
                        switch (j) {
                        case 0:
                        case 3:
                        case 4:
                            m->unk0[3] = FOG;
                            break;
                        default:
                            m->unk0[3] = 0;
                            break;
                        }
                    }
                }
            }
        }
        if (!(u8)func_088567B4(D_089CC438)) {
            func_088D08D4((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), i, 0x30);
        } else {
            func_088D08D4((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), i, 0x20);
        }
        if (KIND == 7 && i > 0 && mode != 2 && HDR5 == 1) {
            break;
        }
        func_0886477C((UnkObj_A_50 *)part, (UnkObj_A_80 *)mdl, (UnkObj_A_70 *)ctx, i);
        *D_089CC000 = 0x4A000000;
        D_089CC000++;
        *D_089CC000 = 0x4B000000;
        D_089CC000++;
        *D_089CC000 = 0xE0FFFFFF;
        D_089CC000++;
        if (FOG == 0xFF) {
            *D_089CC000 = 0x21000000;
            D_089CC000++;
            *D_089CC000 = 0xDBFFC007;
            D_089CC000++;
        }
    }
    if (KIND == 7 && mode != 2) {
        mtx_copy(&world, (Mtx *)(p + 0x17B0));
        e = D_089AD628[KIND];
        vec_set(&ofs, e[0], e[1], e[2], 0.0f);
        vec_set(&rot, e[3], e[4], e[5], 0.0f);
        vec_tfm3(&tmp, (Mtx *)(p + 0x17B0), &ofs);
        vec_add((Vec *) &world.m[12], *(Vec *) &world.m[12], tmp);
        scale = 0.8f;
        mtx_identity((Mtx *)bones[0].unk150[0].unk0);
        mtx_euler((Mtx *)bones[0].unk150[0].unk0, rot.x, rot.y, rot.z);
        mtx_scale(&smtx, scale, scale, scale);
        mtx_mul3((Mtx *)bones[0].unk150[0].unk0, (Mtx *)bones[0].unk150[0].unk0, &smtx);
        m2 = (Mtx *)bones[2].unk150[0].unk0;
        LD_pos(2);
        m3 = (Mtx *)bones[3].unk150[0].unk0;
        LD_ofs(3);
        vec_set(&scl2, 1.0f, 1.0f, 1.0f, 0.0f);
        scl.z = 0.73f;
        mtx_scale(m2, 1.0f, 1.0f, scl.z);
        RST_pos(2);
        mtx_scale(m3, scl2.x, scl2.y, scl2.z);
        RST_ofs(3);
        ((VFx *) bones)->vfunc_0C(arg0 + 0x10, &world, 1.0f, 1.0f, 1.0f);
        func_08860648(bones);
        for (i = 0; i < *(u16 *)(part->unk0 + 0x1C); i++) {
            if (i > 0 && HDR5 != 1) {
                break;
            }
            n = (u8) func_08862748((UnkObj_A_50_0 *)part->unk0, 0);
            ids = func_08862768((UnkObj_A_50_0 *)part->unk0, 0, 0);
            for (j = 0; j < n; j++) {
                m = &part->unk8[*ids++];
                m->unk0[3] = FOG;
                switch (j) {
                case 3:
                case 4:
                    m->unk0[3] = FOG;
                    break;
                default:
                    m->unk0[3] = 0;
                    break;
                }
            }
            func_088D08D4((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), i, 0x20);
            func_0886477C((UnkObj_A_50 *)part, (UnkObj_A_80 *)mdl, (UnkObj_A_70 *)ctx, i);
            *D_089CC000 = 0x4A000000;
            D_089CC000++;
            *D_089CC000 = 0x4B000000;
            D_089CC000++;
            *D_089CC000 = 0xE0FFFFFF;
            D_089CC000++;
            if (FOG == 0xFF) {
                *D_089CC000 = 0x21000000;
                D_089CC000++;
                *D_089CC000 = 0xDBFFC007;
                D_089CC000++;
            }
        }
    }
}

}

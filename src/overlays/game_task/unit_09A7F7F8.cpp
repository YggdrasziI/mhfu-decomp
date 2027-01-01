/* unit_09A7F7F8: 0x09A7F7F8-0x09A801F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7F7F8_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_mtx.h"

/* func_09A7F7F8_game_task: state machine on the byte at +0x120F (jump
 * table jtbl_09C0C6C8_game_task, 11 words used, owned by this function).
 * Shape close to func_09A7C9F8_game_task. Names and structures are hypotheses
 * read from the code. Speed setting.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline void mtx_rot(Mtx *m, IVec *ang) {
    Vec fv;
    fv.x = a2r(ang->x);
    fv.y = a2r(ang->y);
    fv.z = a2r(ang->z);
    fv.w = 0.0f;
    mtx_identity(m);
    mtx_euler(m, fv.x, fv.y, fv.z);
}

static inline Unk09AC46B0 *find_entry(Unk09C121B0 *base, s16 id) {
    s32 i;
    for (i = 0; i < 20; i++) {
        Unk09AC46B0 *e = base->unk1220[i];
        if (e != 0 && e->unk4AC == id) {
            return base->unk1220[i];
        }
    }
    return 0;
}

extern "C" {

extern Unk09D1A060 *D_09D1A060_game_sub;
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk089BB330 *, u8);
extern u8 func_09A85200_game_task(Unk089BB330 *, Vec *, s32, u8);
extern u8 func_09A872D8_game_task(Unk089BB330 *);
extern void func_09A85718_game_task(Unk089BB330 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk089BB330 *, char *, char *, f32 *, char *, s32 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09A84CE0_game_task(Unk089BB330 *, Unk09AC46B0 *, UnkRec28_B *, Vec *);
extern void func_09A7E9A0_game_task(Unk089BB330 *p, Vec *pos, u8 x);
extern void func_09A7C6C8_game_task(Unk089BB330 *p);
extern u8 func_09A87428_game_task(Unk089BB330 *, Unk09AC46B0 *);
extern u8 func_09A83C78_game_task(Unk089BB330 *, Unk09AC46B0 *);
extern u8 func_09A83E58_game_task(Unk089BB330 *, Unk09AC46B0 *);
extern Unk09AC46B0 *func_09A83318_game_task(Unk089BB330 *, s32, s32, s32);
extern UnkRec28_B *func_09A84AF0_game_task(Unk089BB330 *, Unk09AC46B0 *);
extern s32 func_09A80A70_game_task(Unk089BB330 *, u8);
extern s32 func_09A812C0_game_task(Unk089BB330 *);

void func_09A7F7F8_game_task(Unk089BB330 *o, s32 mode) {
    s32 n;
    Vec v120;
    Vec v110;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec *pp;
    Unk09AC46B0 *e;
    s32 i;
    Unk09AC46B0 *r;
    u8 k;
    u8 res;

    e = find_entry(D_09C121B0_game_task, o->unk1218);
    switch (o->unk120F) {
    case 0:
        func_09A84CE0_game_task(o, e, o->unk121C, &v120);
        {
            Vec a;
            Vec b;
            f32 d;
            vec_copy(&o->unk200, &a);
            vec_copy(&v120, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            dist3(&b, &a, &d);
            if (d <= 700.0f) {
            o->unk120F = 10;
            o->unk120C = 0;
            o->unk15FC = 0;
        } else {
            o->unk15FC = 300;
            o->unk120F = 1;
        }
        }
        break;
    case 1:
        if (--o->unk15FC <= 0 || e == 0 || e->unk2E4 == 0 ||
            func_09A87428_game_task(o, e) == 1 ||
            func_09A83C78_game_task(o, e) == 1 ||
            func_09A83E58_game_task(o, e) == 1) {
            func_09A77750_game_task(o, 0x11);
            o->unk120F = 0;
        } else if (o->unk13B4 == 90) {
            for (i = 0; i < 20; i++) {
                if (o->unk1364[i] == 0) {
                    *(Unk09AC46B0 **)((char *)(i * 4) + (s32)o + 0x1364) = e;
                    break;
                }
            }
            r = func_09A83318_game_task(o, 1000, 200000, 300);
            if (r != 0) {
                o->unk121C = func_09A84AF0_game_task(o, r);
                o->unk13B4 = 0;
                o->unk120F = 0;
            } else {
                o->unk13B4 = 0;
                o->unk120F = 2;
            }
        } else {
            func_09A84CE0_game_task(o, e, o->unk121C, &v110);
            func_09A7E9A0_game_task(o, &v110, 0);
            {
            Vec a;
            Vec b;
            f32 d;
            vec_copy(&o->unk200, &a);
            vec_copy(&v110, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            dist3(&b, &a, &d);
            if (d <= 700.0f) {
                o->unk120F = 10;
                o->unk120C = 0;
                o->unk15FC = 0;
            }
            }
        }
        break;
    case 2:
        if (o->unk13B4 == 90) {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->unk35E = 30000;
            o->unk2BA = 30000;
            o->unk120F = 3;
            break;
        }
        func_09A7C6C8_game_task(o);
        if (o->unk13B4 > 0) {
            func_09A85200_game_task(o, &o->unk1214->unk200, (s32)(2048.0f * o->unk11D0), 0);
        }
        pp = &o->unk1214->unk200;
        {
            Vec a;
            Vec b;
            f32 d;
            vec_copy(&o->unk200, &a);
            vec_copy(pp, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            dist3(&b, &a, &d);
            if (d <= (f32)(o->unk11F4 + 210)) {
            func_09A77750_game_task(o, 0x11);
            o->unk120F = 0;
        }
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk276 = 1;
            o->unk13C9 = 0;
            o->unk13CA = 0;
            o->unk111C |= 0x200;
            o->unk111C |= 0x400;
            o->unk120F = 4;
        }
        break;
    case 4:
        func_09A85200_game_task(o, &o->unk1214->unk200, (s32)(4096.0f * o->unk11D0), 0);
        if ((u8)func_09A872D8_game_task(o) == 1) {
            o->unk240.x = 0.0f;
            o->unk240.z = 0.0f;
            break;
        }
        {
        Vec fv;
        ang.x = 0;
        ang.y = o->unk1F4;
        ang.z = 0;
        ang.w = 0;
        fv.x = a2r(ang.x);
        fv.y = a2r(ang.y);
        fv.z = a2r(ang.z);
        fv.w = 0.0f;
        mtx_identity(&m);
        mtx_euler(&m, fv.x, fv.y, fv.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * o->unk11D0;
        vec_xform(&in, &m, &out);
        o->unk240.x = out.x;
        o->unk240.z = out.z;
        }
        pp = &o->unk1214->unk200;
        {
            Vec a;
            Vec b;
            f32 d;
            vec_copy(&o->unk200, &a);
            vec_copy(pp, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            dist3(&b, &a, &d);
            if (d <= 160.0f - 48.0f * o->unk220.x) {
            o->unk210.x = pp->x;
            o->unk210.y = pp->y;
            o->unk210.z = pp->z;
            o->unk210.w = pp->w;
            o->unk200.y = o->unk1214->unk200.y;
            o->unk240.x = o->unk200.x - o->unk210.x;
            o->unk240.z = o->unk200.z - o->unk210.z;
            o->unk13CA = 1;
            func_09A85718_game_task(o);
            o->unk240.x = 0.0f;
            o->unk240.z = 0.0f;
            func_09C3E598(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, &n);
            if (n == 0) {
                o->unk13CA = 0;
                break;
            }
            if (n >= 2) {
                o->unk200.x = o->unk1214->unk200.x;
                o->unk200.y = o->unk1214->unk200.y;
                o->unk200.z = o->unk1214->unk200.z;
                o->unk210 = o->unk200;
                func_09C3E598(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
            } else if (o->unk1214->unk2CC - o->unk2CC >= 150.0f) {
                o->unk200.x = o->unk1214->unk200.x;
                o->unk200.y = o->unk1214->unk200.y;
                o->unk200.z = o->unk1214->unk200.z;
                o->unk210 = o->unk200;
                func_09C3E598(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
            }
            o->unk200.y = o->unk2CC - 78.0f;
            o->unk13CB = 0;
            o->unk13CA = 0;
            o->unk240.y = 0.0f;
            o->unk250.y = 0.0f;
            o->unk120F = 5;
        }
        }
        break;
    case 5:
        *(s32 *)&o->unk240.y = 0x41E00000;
        *(s32 *)&o->unk250.y = 0xC0000000;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->unk276 = 0;
        o->unk111C &= ~0x200;
        o->unk111C &= ~0x400;
        o->unk13C9 = 1;
        o->unk280 = 2;
        o->unk120F = 6;
        break;
    case 6:
        if (func_08864408(28.0f, &o->unk80, 0)) {
            o->unk13CB = 1;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            *(s32 *)&o->unk250.y = 0xC0A00000;
            o->unk2BA = 0;
            o->unk13CA = 1;
            o->unk280 = 0;
            func_09A75930_game_task(o, 0x44D, 0, 0);
            o->unk120F = 7;
        }
        break;
    case 7:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task(o, 0x44E, 4, 0);
            o->unk120F = 8;
        }
        break;
    case 8:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task(o, 0x44F, 0, 0);
            o->unk120F = 9;
        }
        break;
    case 9:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk35E = 0;
            o->unk15FC = 300;
            o->unk120F = 1;
        }
        break;
    case 10:
        k = mode;
        res = 0;
        if (k == 0) {
            res = func_09A80A70_game_task(o, 1);
        } else if (k == 1) {
            res = func_09A812C0_game_task(o);
        }
        if (res == 1) {
            func_09A77750_game_task(o, 0x11);
        }
        break;
    default:
        func_09A77750_game_task(o, 0x11);
        break;
    }
}

}

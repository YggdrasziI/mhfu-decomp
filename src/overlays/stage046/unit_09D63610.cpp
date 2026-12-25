/* unit_09D63610: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63610_stage046.
 * Owns the jump table jtbl_09D64D00_stage046 (10 words, 0x09D64D00-0x09D64D28).
 * C++ for the virtual call at +0x90 of the vtable.
 */
#include "unk_model.h"
#include "unk_village.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Rec {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 flag[8];
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
} Rec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84(); virtual void vfunc_88(); virtual void vfunc_8C();
    virtual void vfunc_90(char *, char *, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09CFBBF0 *D_09CFBBF0;
extern char D_09D64350_stage046[];
extern s32 func_09C2AB58(Unk09CFBBF0 *);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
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

void func_09D63610_stage046(Obj *o, char *a1, Rec *r) {
    Unk089CC438_6A238 *s = &D_089CC438->unk4A0.unk69D98;
    u8 v;
    Mtx m;
    Mtx rm;

    switch (r->b0) {
    case 3:
        if (r->flag[s->unk3] == 1) {
            o->vfunc_90(a1, D_09D64350_stage046 + r->b1 * 32, r->b2);
        }
        return;
    case 0:
        v = s->unk0;
        break;
    case 1:
        v = s->unk1;
        break;
    case 2:
        v = s->unk2;
        break;
    case 4:
        v = s->unk4;
        break;
    case 5:
        v = s->unk5;
        break;
    case 6:
        v = (s->unk6 & 1) != 0;
        break;
    case 7:
        v = (s->unk6 & 2) != 0;
        break;
    case 8:
        v = (s->unk6 & 4) != 0;
        break;
    case 9:
        { u32 t = (((1 << func_09C2AB58(D_09CFBBF0)) & 2) != 0) ^ 1; v = t < 1; }
        if (v == 1 && *(s16 *)((char *)o + 0x460) > 0x140) {
            v = 2;
        }
        break;
    }
    if (r->flag[v] == 1) {
        f32 z = r->f18;
        f32 y = r->f14;
        f32 x = r->f10;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
        f32 a = r->fC;
        mtx_identity(&rm);
        rot_y(&rm, a);
        mtx_mul3(&m, &rm, &m);
        func_08862354(&m, a1 + 0x10);
        func_0886171C((UnkObj_A_50 *)a1, 0, (UnkObj_A_70 *)((char *)o + 0x70), r->b2);
        func_08862354((Mtx *)((char *)o + 0x10), a1 + 0x10);
    }
}

}

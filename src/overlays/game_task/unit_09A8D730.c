/* unit_09A8D730: 0x09A8D730-0x09A8DB90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8D730_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_08865E64(UnkObj_A *);
extern s32 func_08865DD4(char *, s16);
extern void func_08865E94(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, char *, s32, s32, s32);
extern void func_09C55FA0(char *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A90C20_game_task(char *);
extern u8 func_09A90D98_game_task(char *, u8, f32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09A8D730_game_task(char *o)
{
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;
    u8 st;

    H(o, 0x35E) = 2;
    st = B(o, 0x1D5);
    switch (st) {
    case 0:
        B(o, 0x1D5) = st + 1;
        B(o, 0x1D6) = 0;
        W(o, 0x410) &= ~0x10;
        func_088D5C74((UnkObj_A *)o, 0xCD, 0, 0x10);
        func_08865F24((UnkObj_A *)o, &in, 2);
        if (F(o, 0x204) < in.y) {
            F(o, 0x204) = in.y;
        }
        func_09A6F4C0_game_task((UnkObj_A *)o, 2, 0, 1);
        B(o, 0x29C) = 0;
        func_08865E64((UnkObj_A *)o);
        ang.x = 0;
        ang.y = W(o, 0x1F4);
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
        in.z = -11.17f;
        in.w = 0.0f;
        vec_xform(&in, &m, &out);
        F(o, 0x240) = 2.0f * out.x;
        F(o, 0x248) = 2.0f * out.z;
        F(o, 0x244) = 6.0f;
        func_08865DD4(o, 0xC);
        F(o, 0x244) = 0.0f;
        F(o, 0x254) = -0.33333334f;
        W(o, 0x414) = 0x10;
        break;
    case 1:
        if (!(UH(o, 0xBC) & 1)) {
            if (UH(o, 0x324) == 0xCD) {
                func_088D5C74((UnkObj_A *)o, 0xD6, 0, 0);
            }
        }
        func_08865E94((UnkObj_A *)o);
        if (W(o, 0x414) > 0) {
            f32 h;
            W(o, 0x414)--;
            h = 63.0f + F(o, 0x2CC);
            if (F(o, 0x204) < h) {
                F(o, 0x204) = h;
            }
        } else if (F(o, 0x244) <= 0.0f && F(o, 0x204) <= 63.0f + F(o, 0x2CC)) {
            B(o, 0x1D5)++;
            F(o, 0x204) = F(o, 0x2CC);
            func_08865F8C((UnkObj_A *)o, 0x42, 0, func_08866284((UnkObj_A *)o), 0, o + 0x200, 1, 0, 0);
            func_09C55FA0(o, 2);
            func_088D5C74((UnkObj_A *)o, 0xCE, 0, 0);
            B(o, 0x280) = 3;
        }
        break;
    case 2:
        if (UH(o, 0xBC) & 1) break;
        if (H(o, 0x2E4) > 0) {
            B(o, 0x1D5) = st + 1;
            func_088D5C74((UnkObj_A *)o, 0xCF, 2, 0);
        } else if ((s32)(UH(o, 0x1E6) == D_089CC438->unk28) == 1) {
            func_09A67778_game_task((UnkObj_A *)o, 3, 1, 0);
        } else {
            B(o, 0x1D5) = 4;
            func_08865A64((UnkObj_A *)o, 0x20000);
        }
        break;
    default:
    case 3:
        if (!(UH(o, 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)o, 0, 6, 0);
            func_09A90C20_game_task(o);
        } else {
            B(o, 0x1D6) = func_09A90D98_game_task(o, B(o, 0x1D6) != 0, 92.0f);
        }
        break;
    case 4:
        break;
    }
}

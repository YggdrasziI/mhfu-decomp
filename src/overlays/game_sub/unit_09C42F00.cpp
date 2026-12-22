/* unit_09C42F00: 0x09C42F00-0x09C43454, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C42F00_game_sub.
 *
 * func_09C42F00_game_sub: applies a hit record (arg0) from an attacker
 * (arg1) to a target object (arg2) at position arg3. C++ for the virtual
 * call through slot 0x7C of the target's table. Matching notes: the
 * zero default of the reduction is set before the subtraction, the
 * subtrahend reads the field twice, and 80.0f sits in a local.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct VB { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual s32 v7C(); };

struct Hit {
    char pad0[0xE];
    u8 fE;
    u8 fF;
    char pad1[0x6];
    u8 f16;
    char pad2[0x3];
    u16 f1A;
    u8 f1C;
    char pad3[0x1];
    u8 f1E;
    u8 f1F;
    char pad4[0x1];
    u8 f21;
    char pad5[0x2];
    u8 f24;
    u8 f25;
    char pad6[0x1];
    u8 f27;
    u16 f28;
    char pad7[0x2];
    u8 f2C;
    char pad8[0x1];
    u8 f2E;
    char pad9[0x1];
    u8 f30;
    char pad10[0x37];
    char *f68;
    u8 f6C;
    u8 f6D;
    char pad11[0x2];
    s32 f70;
    u8 f74;
    char pad12[0x2];
    u8 f77;
};

struct Atk {
    char pad0[0x2E8];
    char *f2E8;
    char *f2EC;
    char pad1[0x4D];
    u8 f33D;
    char pad2[0x26];
    char *f364;
    char pad3[0x18];
    f32 f380;
    char pad4[0x12];
    u8 f396;
    u8 f397;
    char pad5[0x60];
    u8 f3F8;
};

struct Obj : VB {
    char pad0[0x1E0];
    u8 f1E4;
    char pad1[0x1];
    u16 f1E6;
    char pad2[0x1];
    u8 f1E9;
    char pad3[0x9B];
    u8 f285;
    u8 f286;
    char pad4[0x69];
    char *f2F0;
    char *f2F4;
    char pad5[0x46];
    u16 f33E[16];
    char pad6[0x12];
    Vec f370;
    f32 f380;
    f32 f384;
    char pad7[0x2];
    s8 f38A;
    s8 f38B;
    char pad8[0x8];
    s16 f394;
    char pad9[0x2];
    u8 f398;
    char pad10[0x3];
    f32 f39C;
    f32 f3A0;
    f32 f3A4;
    f32 f3A8;
    f32 f3AC;
    u8 f3B0;
    char pad11[0x7];
    s16 f3B8;
    char pad12[0x10];
    s16 f3CA;
    s16 f3CC;
    u8 f3CE;
    char pad13[0x233];
    u8 f602;
    char pad14[0xAF7];
    s16 f10FA;
    char pad15[0x12];
    s16 f110E;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09B677B8(Hit *, s32, s32, s32, s32);
extern void func_09C44E70_game_sub(Hit *);
extern s32 func_09B67628(Hit *, s32);
extern s32 func_09C44ED8_game_sub(Obj *);
extern void func_09A6FB78(Obj *);
extern void func_09A703A8(Obj *);
extern void func_09C44F08_game_sub(Obj *, Hit *);
extern s32 func_088D6A1C(Obj *, s32);
extern s32 func_088DAE98(Obj *, s32);
extern s32 func_09C45090_game_sub(u8);
extern s32 func_09C450E0_game_sub(u8);
extern s32 func_08866284(Obj *);
extern void func_08865F8C(Obj *, s32, s32, s32, s32, Vec *, s32, s32, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C42F00_game_sub(Hit *arg0, Atk *arg1, Obj *arg2, Vec *arg3) {
    u16 id = arg0->f1A;
    f32 scale;
    f32 dmg;
    f32 k;
    f32 def;
    u8 fl;

    if ((arg0->f2E & 0xF) == 0) {
        func_09B677B8(arg0, 3, 0, 0xFF, 0xFF);
        arg0->f16 = 1;
    } else {
        func_09C44E70_game_sub(arg0);
    }
    arg0->f68 = (char *)arg2;
    scale = 1.0f;
    arg0->f6C = arg2->f1E9;
    arg0->f6D = arg2->f1E4;
    arg0->f70 = 0;
    arg0->f74 = 0;
    if (arg0->fE != 0xFF) {
        arg1->f364 = (char *)&arg0->f1C;
        arg1->f33D = 1;
        if (func_09B67628(arg0, 0x20) != 0) {
            arg1->f396 = arg0->f2C;
        }
        if (func_09B67628(arg0, 0x800) != 0) {
            arg1->f3F8 = 1;
        }
        arg1->f397 = 0;
        arg1->f2E8 = (char *)arg2;
        arg1->f2EC = (char *)arg0;
        scale = arg1->f380;
    }
    arg2->f33E[arg2->f398] = id;
    arg2->f398++;
    if (arg2->f398 >= 0x10) {
        arg2->f398 = 0;
    }
    arg2->f3B0 |= arg0->f25;
    if ((u8)func_09C44ED8_game_sub(arg2) == 1) {
        arg2->f2F0 = (char *)arg0;
        return;
    }
    if ((arg2->f1E6 == D_089CC438->unk28) == 1) {
        switch (arg0->f1F) {
        case 14:
            if (arg2->f38A < 3) {
                arg2->f38A = 3;
            }
            break;
        case 15:
            if (arg2->f110E == 0) {
                if (arg2->f38B < 10) {
                    arg2->f38B = 10;
                }
            } else {
                func_09A6FB78(arg2);
            }
            break;
        case 16:
            func_09A703A8(arg2);
            break;
        case 21:
            arg2->f10FA = 0;
            break;
        }
    }
    if (arg0->fF != 0 || arg0->fE == 0xFF || arg0->f1F == 0xB) {
        func_09C44F08_game_sub(arg2, arg0);
        if (arg0->f1F == 0xB) {
            arg2->f3B8 -= arg0->f1E;
        } else {
            dmg = (f32)(u32)arg0->f1E * scale;
            if (arg0->f77 > 0) {
                dmg *= (f32)(u32)arg0->f77 / 100.0f;
            }
            fl = arg0->f25;
            def = 0.0f;
            k = 80.0f;
            dmg -= dmg * arg2->f384 / (arg2->f384 + k);
            if (fl & 4) {
                def = arg2->f39C;
            } else if (fl & 0x10) {
                def = arg2->f3A0;
            } else if (fl & 0x40) {
                def = arg2->f3A4;
            } else if (fl & 0x20) {
                def = arg2->f3A8;
            } else if (fl & 0x80) {
                def = arg2->f3AC;
            }
            arg2->f3B8 += (s16)(dmg * ((100.0f - def) / 100.0f));
            if ((u8)func_088D6A1C(arg2, 0x5B) == 1 ||
                ((u8)func_088DAE98(arg2, 0x200) == 1 && arg2->f602 >= 2)) {
                if ((u8)func_09C45090_game_sub(arg0->f1F) == 1) {
                    goto copy;
                }
            }
            if ((u8)func_088D6A1C(arg2, 0x5A) == 1 || (u8)func_088DAE98(arg2, 0x200) == 1) {
                if ((u8)func_09C450E0_game_sub(arg0->f1F) == 1) {
                    goto copy;
                }
            }
            arg2->f394 += arg0->f30;
        }
    } else if (arg0->fF == 0) {
        arg0->f28 &= 0xDFFF;
    }
copy:
    arg2->f2F4 = (char *)arg1;
    vec_copy(&arg2->f370, arg3);
    arg2->f285 = 2;
    arg2->f286 = 0;
    arg2->f2F0 = (char *)arg0;
    arg2->f3CA = arg0->f1F;
    arg2->f3CC = arg0->f24;
    arg2->f3CE |= arg0->f21;
    if ((u8)arg2->v7C() != 0) {
        return;
    }
    switch (arg0->f27) {
    case 0xFF:
        break;
    case 0:
    default:
        func_08865F8C(arg2, 0x21, 0, func_08866284(arg2), 0, arg3, 1, 0, 0);
        break;
    case 1:
        func_08865F8C(arg2, 0x20, 0, func_08866284(arg2), 0, arg3, 1, 0, 0);
        break;
    }
}

}

/* unit_09A829E0: 0x09A829E0-0x09A83318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A829E0_game_task.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

/* unit_09A829E0: overlay game_task.ovl (ULES01213)
 *
 * func_09A829E0_game_task: per-frame timer and damage update of an object
 * (timers at +0x440/+0x442/+0x452/+0x454, damage values at +0x3B8 applied
 * through the virtual at vtable 0x68, state fix-ups on +0x3CA). Obj, Atk
 * and Sub are placeholder types; field names are their offsets.
 *
 * Owns two initialised local arrays (.data): 0x09BB75F0 (9 floats, 0x24
 * bytes, padded to 0x28) and 0x09BB7618 (11 floats, 0x2C bytes).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad_0[0x1E8];
    u8 b1E8;
};

struct Atk {
    char pad_0[0xC];
    u8 bC;
    u8 bD;
    char pad_E[0x1];
    u8 bF;
    Sub *p10;
};

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual u8 v_24(s16);
    char pad_4[0x1F0];
    s32 f1F4;
    char pad_1F8[0x88];
    u8 f280;
    char pad_281[0x4];
    u8 f285;
    char pad_286[0x12];
    u8 f298;
    u8 f299;
    char pad_29A[0x4A];
    s16 f2E4;
    char pad_2E6[0xA];
    Atk *f2F0;
    char pad_2F4[0x2C];
    s16 f320;
    char pad_322[0x2];
    u16 f324;
    char pad_326[0x38];
    u16 f35E;
    u16 f360;
    char pad_362[0x26];
    s16 f388;
    s8 f38A;
    s8 f38B;
    s16 f38C;
    char pad_38E[0x2];
    s16 f390;
    s16 f392;
    s16 f394;
    char pad_396[0x22];
    s16 f3B8[9];
    u16 f3CA;
    char pad_3CC[0xC];
    u8 f3D8;
    char pad_3D9[0x1];
    s16 f3DA;
    char pad_3DC[0x64];
    s16 f440;
    s16 f442;
    char pad_444[0x2];
    s16 f446;
    char pad_448[0xA];
    s16 f452;
    s16 f454;
    char pad_456[0x2];
    s16 f458;
    char pad_45A[0xE];
    s16 f468;
    char pad_46A[0x18F];
    u8 f5F9;
    char pad_5FA[0xAA];
    s16 f6A4;
    char pad_6A6[0xA66];
    s16 f110C;
    s16 f110E;
    char pad_1110[0x8];
    s16 f1118;
    char pad_111A[0x2];
    u32 w111C;
    char pad_1120[0xC0];
    u64 d11E0;
    char pad_11E8[0x1E0];
    u8 f13C8;
    char pad_13C9[0x202];
    u8 f15CB;
    u8 f15CC;
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;

extern void func_09C60E48(Obj *, s32, u8, Vec *, f32);
extern void func_09A703A8_game_task(Obj *);
extern void func_09A6FB78_game_task(Obj *);
extern void func_09A85C98_game_task(Obj *);
extern u8 func_088DAE98(Obj *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_08865F24(Obj *, Vec *, s16);
extern s32 func_08865F8C(Obj *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08866284(Obj *);
void func_09A829E0_game_task(Obj *o);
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

#define FLAG8000(o) ((s32)(((o)->w111C & 0x8000) != 0))

void func_09A829E0_game_task(Obj *o) {
    Vec v;
    Vec e;
    s32 i;

    if (o->f298 != 2) {
        if (o->f442 > 0) {
            o->f442--;
        } else {
            o->f442 = 0;
            if (o->f440 != 0) {
                o->f440--;
            }
        }
    }
    if (o->f388 > 0) {
        if (--o->f452 == 0) {
            o->f388--;
            o->f452 = 30;
        }
        if (--o->f454 == 0) {
            vec_set(&v, 0.0f, 20.0f, 0.0f, 0.0f);
            if (FLAG8000(o) == 1) {
                func_09C60E48(o, 0xD, 0xA, &v, 1.0f);
                o->f454 = 20;
            } else {
                func_09C60E48(o, 3, 0xA, &v, 1.0f);
                o->f454 = 30;
            }
            if (o->f15CB == 0 || o->f2E4 > 0) {
                if (o->f324 != 0x3F9) {
                    o->v_24(FLAG8000(o) == 1 ? -2 : -1);
                    if (o->f15CB == 1 && o->f2E4 == 0) {
                        o->f15CC = 1;
                    }
                }
            }
        }
    } else {
        func_09A703A8_game_task(o);
    }
    if (o->f285 == 0) {
        return;
    }
    if (o->f2E4 <= 0) {
        return;
    }
    if (o->f280 == 1 && (unsigned int)(o->f3CA - 5) < 2) {
        o->f285 = 0;
        return;
    }
    if ((unsigned int)(o->f3CA - 5) < 3) {
        if (o->f299 == 0x1F || o->f299 == 0x1E || o->f299 == 0x21 || (unsigned int)(o->f299 - 0x25) < 2) {
            o->f285 = 0;
            return;
        }
    }
    if (o->f35E != 0) {
        return;
    }
    if (o->f13C8 == 0) {
        if (func_088DAE98(o, 0x40) == 1) {
            if (o->f3B8[0] > 0 && func_088900C4(D_08A631A0, 1) % 2 == 0) {
                o->f3B8[0] = (s16)(0.7f * (f32)o->f3B8[0]);
                if (o->f3B8[0] == 0) {
                    o->f3B8[0] = 1;
                }
                func_09C60CA0(o, 2, 0x19, 0xA, 0, 4.0f);
                func_08865F24(o, &e, 0xA);
                func_08865F8C(o, 0x72, 0, func_08866284(o), 0, &e, 1, 0, 0);
            }
        }
        if ((bool)(o->d11E0 & 0x10000000) == 1) {
            Atk *a = o->f2F0;
            if (a != 0 && a->bC == 9) {
                if (a->bF == 0 || (a->p10 != 0 && a->bF == 1 && (a->p10->b1E8 == 9 || a->p10->b1E8 == 0x17))) {
                    u8 d = a->bD;
                    if (d == 0 || d == 2 || d == 0x14 || d == 0x16 || d == 0x26 || d == 0x21 || d == 0x23 || d == 0x29 || (unsigned int)(d - 0x37) < 2) {
                        o->f3B8[0] /= 2;
                    }
                }
            }
        }
        if (o->f3B8[0] > 0) {
            f32 ta[9] = {1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f};
            f32 tb[11] = {1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.6f, 0.55f, 0.5f};
            char *q = ((char *)D_08A62C7C->unk68);
            u16 id = *(u16 *)(q + 0x18);
            f32 f;
            if (id >= 10000 && id < 12000) {
                u16 k = D_089CC438->unk6AF12;
                if (k == 0x2BDA) {
                    f = tb[10];
                } else {
                    f = ta[*(s8 *)(q + 0x1A) - 1];
                }
            } else {
                f = tb[*(s8 *)(q + 0x1A) - 1];
            }
            o->f3B8[0] = (s16)((f32)o->f3B8[0] * f);
        }
        for (i = 0; i < 9; i++) {
            o->v_24(-o->f3B8[i]);
        }
        switch (o->f3CA) {
        case 0xE:
            if (o->f38A < 3) {
                o->f38A = 3;
            }
            break;
        case 0xF:
            if (o->f110E == 0) {
                if (o->f38B < 10) {
                    o->f38B = 10;
                }
            } else {
                func_09A6FB78_game_task(o);
            }
            break;
        case 0x10:
            func_09A703A8_game_task(o);
            break;
        }
        if (o->f390 > 0 || o->f1118 > 0) {
            if ((bool)(o->d11E0 & 0x200000000LL) == 1) {
                o->f390 = 0;
                o->f1118 = 0;
            } else {
                o->f388 += (s16)(o->f390 + o->f1118);
                if (FLAG8000(o) == 0) {
                    if (o->f1118 > 0) {
                        o->w111C |= 0x8000;
                    }
                }
                o->f452 = 30;
                if (FLAG8000(o) == 1) {
                    o->f454 = 20;
                } else {
                    o->f454 = 30;
                }
            }
        }
        if (o->f392 > 0) {
            if (o->f299 == 0x22) {
                o->f392 = 0;
            } else if (func_088DAE98(o, 0x800) == 1) {
                o->f392 = 0;
            } else {
                o->f458 = o->f458 + o->f392;
            }
        }
        if (o->f38C > 0) {
            o->f446 = o->f446 + o->f38C;
        }
        if (o->f394 > 0) {
            if (o->f299 == 0x22) {
                o->f394 = 0;
            } else if (func_088DAE98(o, 0x400) == 1) {
                o->f394 = 0;
            } else {
                o->f440 = o->f440 + o->f394;
                o->f442 = 150;
            }
        }
    }
    if (o->f110C > 0) {
        o->f110E = 0x1518;
        o->f38B = 0;
        o->f3D8 = 0;
        o->f3DA = 0;
        o->f5F9 = 0;
        o->f6A4 = 0;
        func_09A85C98_game_task(o);
    }
    if (o->f468 == 0 || o->f3CA == 7) {
        switch (o->f3CA) {
        case 0xB:
        case 0xE:
        case 0xF:
        case 0x10:
        case 0x15:
            break;
        default: {
            u16 t = o->f360 + 0x8000;
            o->f1F4 = t;
            o->f320 = t;
        } break;
        }
        if (o->f280 == 2) {
            switch (o->f3CA) {
            case 0xB:
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x15:
            case 2:
            case 4:
                break;
            default:
                o->f3CA = 2;
                break;
            }
        }
    }
}

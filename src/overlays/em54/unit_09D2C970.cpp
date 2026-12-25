/* unit_09D2C970: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C970_em54.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09D2C970_em54: per-animation frame events. Copies the animation id at
 * +0x324 into +0x7D0 when it changed, calls func_09D2C838_em54 with it, stores
 * the result of func_09C411A8 at +0x797, then dispatches on the id: each case
 * triggers sound/effect calls at given frames. C++ for the virtual calls. */
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x7];
    u8 unk7;  /* 0x7 */
    char pad08[0x40 - 0x8];
    s16 id;   /* 0x40 */
} Sub;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual u8 vfunc_58(); virtual u8 vfunc_5C();
};

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_09C411A8(Unk09D1A060 *, Vec *);
extern void func_09ACB940(char *, s32, s32, s32);
extern void func_09ACD390(char *, s32, Vec *, f32);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09B63E40(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32, s32);
extern void func_09B64140(Unk09C18FD0 *, char *, Vec *, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09C6F068(f32, char *, s32, s32, s32, s32);
extern void func_09C6F370(char *, UnkObj_A *, s32, f32);
extern void func_09C79370(f32, char *, u8, u8);
extern void func_09C8A430(f32, char *, s32, s32);
extern void func_09C8ABE8(char *, s32, s32, s32, f32, Vec *);
extern void func_09C9BAF0(f32, char *, s32);
extern void func_09C9BD10(Vec *pos, s32 a, s32 b, f32 f, s32 c);
extern void func_09D2C5E8_em54(f32, char *, s32, u8);
extern void func_09D2C668_em54(f32, char *, s32, u8, s32);
extern void func_09D2C750_em54(f32, char *, u8, u8, s32);
extern void func_09D2C838_em54(char *, s16);
extern void func_09D2E2E0_em54(char *, s32);
extern void func_09D341A8_em54(char *, s16, s16);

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

static inline void rot_yp(f32 *pa, Vec *v) {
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

static inline u8 frame_scaled(char *p, f32 t) {
    if (*(f32 *)(p + 0x4B0) != 1.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    return func_08864348((UnkObj_A_80 *)(p + 0x80), 0, t);
}

#define KIND(p) (*(u8 *)((p) + 0x1E8))
#define SCALE(p) (*(f32 *)((p) + 0x220))
#define NEAR(p) (*(f32 *)((p) + 0x204) <= 1000.0f + *(f32 *)((p) + 0x2CC))

void func_09D2C970_em54(char *p) {
    Sub *s = (Sub *)(p + 0x790);
    Vec w;
    Vec v;

    if (*(u16 *)(p + 0x324) != s->id) {
        s->id = *(u16 *)(p + 0x324);
    }
    func_09D2C838_em54(p, s->id);
    s->unk7 = func_09C411A8(D_09D1A060, (Vec *)(p + 0x200));
    switch (s->id) {
    case 0x3f0:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 31, 3);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 25.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 25, 3);
        }
        break;
    case 0x3f1:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 25, 3);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 25.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 31, 3);
        }
        break;
    case 0x3f2:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f)) {
            func_09D2C750_em54(1.5f * SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x3f3:
        if (frame_scaled(p, 2.0f)) {
            func_09D2C750_em54(1.5f * SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x3f5:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09D2C750_em54(1.5f * SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x3f6:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 26.0f) || func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 76.0f)) {
            func_09D2C750_em54(SCALE(p), p, 9, 0, 0);
        }
        break;
    case 0x3f9:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
            func_09D2C668_em54(10.0f * SCALE(p), p, 1, 7, 0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 66.0f)) {
            func_09D2C668_em54(12.0f * SCALE(p), p, 1, 12, 0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f)) {
            func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 2);
        }
        break;
    case 0x3fa:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
            func_09D2C750_em54(SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x3fb:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 4.0f)) {
            func_09D2C750_em54(SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x3fc:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 4.0f)) {
            func_09D2C668_em54(10.0f * SCALE(p), p, 1, 7, 0);
        }
        break;
    case 0x3fd:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 18.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 8, 3);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 36.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 13, 3);
        }
        break;
    case 0x3fe:
        if (frame_scaled(p, 2.0f)) {
            func_09C8A430(1.5f * SCALE(p), p, 2, 26);
        }
        break;
    case 0x3ff:
        if (frame_scaled(p, 2.0f)) {
            func_09C8A430(1.5f * SCALE(p), p, 2, 26);
        }
        break;
    case 0x401:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f)) {
            func_09C8A430(2.0f * SCALE(p), p, 2, 27);
        }
        break;
    case 0x402:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
            func_09D2E2E0_em54(p, 11);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 30.0f)) {
            func_09D2C5E8_em54(10.0f * SCALE(p), p, 1, 7);
        }
        break;
    case 0x403:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 24.0f)) {
            func_09C8A430(SCALE(p), p, 1, 0);
        }
        break;
    case 0x408:
        if (KIND(p) == 0x36 || KIND(p) == 0x3C) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 62.0f)) {
                func_09D2E2E0_em54(p, 0x1C);
                func_09C79370(1.0f, p, 5, 3);
            }
            if (((Obj *)p)->vfunc_58() == 1 && func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 186.0f)) {
                func_09C9BAF0(SCALE(p), p, 0x10);
                func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 4);
            }
        } else {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 62.0f)) {
                func_09D2E2E0_em54(p, 0x1C);
                func_09C79370(1.0f, p, 5, 3);
            }
            if (((Obj *)p)->vfunc_5C() == 1 && func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 186.0f)) {
                func_09C9BAF0(SCALE(p), p, 0x10);
                func_09B63C58(D_09C18FD0, (UnkObj_A *)p, (Vec *)(p + 0x200), 4);
            }
        }
        break;
    case 0x409:
        if (KIND(p) == 0x40 || KIND(p) == 0x41) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 4.0f)) {
                func_09D2C750_em54(SCALE(p), p, 1, 0x1D, 0);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 6.0f)) {
                func_09D2C750_em54(SCALE(p), p, 1, 0x19, 0);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 8.0f)) {
                if (KIND(p) == 0x40) {
                    func_09D2E2E0_em54(p, 0x24);
                } else {
                    func_09D2E2E0_em54(p, 0x1D);
                }
            }
        }
        break;
    case 0x434:
        if (KIND(p) == 0x40 || KIND(p) == 0x41) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
                func_09D2C5E8_em54(10.0f * SCALE(p), p, 1, 7);
            }
        }
        break;
    case 0x40e:
        if (func_08864408((UnkObj_A_80 *)(p + 0x80), 0, 220.0f)) {
            Vec v;
            v.x = 30.0f;
            v.y = 30.0f;
            v.z = 200.0f;
            func_09ACD390(p, 0x25, &v, 1.6f);
        }
        break;
    case 0x410:
        if (KIND(p) == 0x40 || KIND(p) == 0x41) {
            if (frame_scaled(p, 2.0f)) {
                func_09D2C750_em54(SCALE(p), p, 1, 0, 0);
            }
        }
        break;
    case 0x412:
        if (KIND(p) == 0x40 || KIND(p) == 0x41) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f)) {
                func_09C8A430(1.5f * SCALE(p), p, 2, 30);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 32.0f)) {
                func_09D2E2E0_em54(p, 30);
            }
        }
        break;
    case 0x413:
        if (KIND(p) == 0x40 || KIND(p) == 0x41) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 122.0f)) {
                if (*(u8 *)(p + 0x299) == 0x20) {
                    func_09D2E2E0_em54(p, 0x1F);
                } else {
                    func_09D2E2E0_em54(p, 5);
                }
            }
            if (!(*(u8 *)(p + 0x2B8) & 1)) {
                if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 124.0f)) {
                    func_09C8A430(2.0f * SCALE(p), p, 2, 0x20);
                }
                if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 162.0f)) {
                    func_09D2C5E8_em54(8.0f * SCALE(p), p, 0x12, 0xC);
                }
            }
        }
        break;
    case 0x414:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 32.0f)) {
            func_09D2E2E0_em54(p, 5);
        }
        break;
    case 0x415:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 32.0f)) {
            func_09D2E2E0_em54(p, 6);
        }
        break;
    case 0x416:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09D2E2E0_em54(p, 12);
        }
        break;
    case 0x417:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 90.0f)) {
            func_09D2E2E0_em54(p, 17);
        }
        break;
    case 0x419:
        if (frame_scaled(p, 2.0f) || func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09D2C750_em54(SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x41a:
        if (KIND(p) == 0x36 || KIND(p) == 0x3C) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 24.0f)) {
                if (D_089CC438->unk6AF10 == 0xB || D_089CC438->unk6AF10 == 0x15) {
                    func_09B63E40(D_09C18FD0, (UnkObj_A *)p, 0x25, 0x12, 1, 0x2000, 0, (s32)(131.0f * *(f32 *)(p + 0x4B0)));
                } else {
                    func_09B63E40(D_09C18FD0, (UnkObj_A *)p, 0x25, 0x12, 0, 0x2000, 0, (s32)(131.0f * *(f32 *)(p + 0x4B0)));
                }
            }
        } else {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 24.0f)) {
                func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 0xF, 0, 0x2000, 0);
            }
        }
        break;
    case 0x41c:
        if (frame_scaled(p, 2.0f)) {
            func_09D2C668_em54(10.0f * SCALE(p), p, 1, 7, 0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 52.0f)) {
            if (func_08865BAC((UnkObj_A *)p) && NEAR(p)) {
                f32 ang;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 400.0f * *(f32 *)(p + 0x228);
                ang = 6.2831855f * (360.0f * (f32)*(s32 *)(p + 0x1F4) / 65536.0f / 360.0f);
                rot_yp(&ang, &v);
                w.x = *(f32 *)(p + 0x200) + v.x;
                w.y = *(f32 *)(p + 0x2CC);
                w.z = *(f32 *)(p + 0x208) + v.z;
                func_09C9BD10(&w, (u16)*(s32 *)(p + 0x1F4), 0x11, 1.2f, KIND(p));
                func_09B64140(D_09C18FD0, p, &w, 0x1E);
            }
        }
        break;
    case 0x41d:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 50.0f)) {
            func_09D2E2E0_em54(p, 2);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 56.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 1, 12);
        }
        break;
    case 0x41e:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 42.0f)) {
            func_09D2E2E0_em54(p, 18);
        }
        if (frame_scaled(p, 2.0f)) {
            func_09D2C750_em54(SCALE(p), p, 1, 0, 0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 64.0f)) {
            func_09D2C668_em54(10.0f * SCALE(p), p, 1, 7, 0);
        }
        break;
    case 0x41f:
        {
            f32 t = 56.0f;
            f32 f = 1.0f;
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, t)) {
                vec_set(&w, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 1, 30, 31, f, &w);
            }
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09C6F068(6.0f, p, 8, 4, 0, 0);
        }
        if (*(u8 *)(p + 0x299) == 0x1e) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f)) {
                func_09ACB940(p, 55, 31, 2);
                func_09D341A8_em54(p, 31, *(s16 *)(p + 0x324));
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 48.0f)) {
                func_09D2E2E0_em54(p, 34);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 54.0f)) {
                func_09D2E2E0_em54(p, 32);
            }
        } else {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 48.0f)) {
                func_09D2E2E0_em54(p, 3);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 54.0f)) {
                func_09D2E2E0_em54(p, 13);
            }
        }
        break;
    case 0x420:
        {
            f32 t = 56.0f;
            f32 f = 1.0f;
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, t)) {
                vec_set(&w, 0.0f, 0.0f, 0.0f, 0.0f);
                func_09C8ABE8(p, 1, 30, 26, f, &w);
            }
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09C6F068(6.0f, p, 13, 4, 0, 0);
        }
        if (*(u8 *)(p + 0x299) == 0x1f) {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 46.0f)) {
                func_09ACB940(p, 55, 26, 2);
                func_09D341A8_em54(p, 26, *(s16 *)(p + 0x324));
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 48.0f)) {
                func_09D2E2E0_em54(p, 35);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 54.0f)) {
                func_09D2E2E0_em54(p, 33);
            }
        } else {
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 48.0f)) {
                func_09D2E2E0_em54(p, 4);
            }
            if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 54.0f)) {
                func_09D2E2E0_em54(p, 15);
            }
        }
        break;
    case 0x421:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 50.0f)) {
            func_09D2E2E0_em54(p, 19);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 52.0f)) {
            func_09D2E2E0_em54(p, 20);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 82.0f)) {
            func_09D2E2E0_em54(p, 21);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 6.0f)) {
            func_09D2C5E8_em54(10.0f * SCALE(p), p, 1, 7);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 48.0f)) {
            func_09C8A430(1.5f * SCALE(p), p, 3, 31);
        }
        break;
    case 0x422:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 50.0f)) {
            func_09D2E2E0_em54(p, 22);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 52.0f)) {
            func_09D2E2E0_em54(p, 23);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 82.0f)) {
            func_09D2E2E0_em54(p, 24);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 6.0f)) {
            func_09D2C668_em54(10.0f * SCALE(p), p, 1, 7, 0);
        }
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09C8A430(1.5f * SCALE(p), p, 2, 31);
        }
        break;
    case 0x426:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 20.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 1, 7);
        }
        break;
    case 0x427:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 22.0f) || func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 70.0f)) {
            func_09D2C750_em54(SCALE(p), p, 1, 0, 0);
        }
        break;
    case 0x429:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 16.0f)) {
            func_09D2C750_em54(SCALE(p), p, 11, 0, 0);
        }
        break;
    case 0x42a:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09D2C5E8_em54(8.0f * SCALE(p), p, 1, 12);
        }
        break;
    case 0x42c:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 420.0f)) {
            func_09C8A430(SCALE(p), p, 0, 0);
        }
        break;
    case 0x42f:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 190.0f)) {
            func_09C8A430(SCALE(p), p, 0, 0);
        }
        if (func_08864408((UnkObj_A_80 *)(p + 0x80), 0, 228.0f)) {
            Vec v;
            v.x = -30.0f;
            v.y = 30.0f;
            v.z = 200.0f;
            func_09ACD390(p, 0x25, &v, 1.6f);
        }
        break;
    case 0x431:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 134.0f)) {
            func_09C8A430(SCALE(p), p, 0, 0);
        }
        break;
    case 0x432:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 60.0f)) {
            func_09C8A430(SCALE(p), p, 0, 0);
        }
        break;
    case 0x435:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 90.0f)) {
            func_09C6F370(p, (UnkObj_A *)13, 0, 4.0f);
        }
        break;
    case 0x436:
        if (frame_scaled(p, 2.0f)) {
            vec_set(&w, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0, 0x1E, 8, 1.5f, &w);
        }
        break;
    case 0x437:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 6.0f)) {
            vec_set(&w, 0.0f, 0.0f, 0.0f, 0.0f);
            func_09C8ABE8(p, 0, 0x1E, 8, 1.5f, &w);
        }
        break;
    case 0x3f4:
    case 0x3f7:
    case 0x3f8:
    case 0x400:
    case 0x404:
    case 0x405:
    case 0x406:
    case 0x407:
    case 0x40a:
    case 0x40b:
    case 0x40c:
    case 0x40d:
    case 0x40f:
    case 0x411:
    case 0x418:
    case 0x41b:
    case 0x423:
    case 0x424:
    case 0x425:
    case 0x428:
    case 0x42b:
    case 0x42d:
    case 0x42e:
    case 0x430:
    case 0x433:
        break;
    }
}
}

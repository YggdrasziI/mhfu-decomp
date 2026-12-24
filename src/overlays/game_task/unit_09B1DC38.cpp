/* unit_09B1DC38: 0x09B1DC38-0x09B1DFA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DC38_game_task.
 */
#include "unk_stage.h"
#include "unk_game.h"

/* func_09B1DC38_game_task (game_task.ovl, ULES01213): resets a few fields,
 * refreshes the halfwords at 0x2E4/0x41E, sets up kinds 0x43/0x57 from the
 * global state, selects the initial animation through virtual slot 0x88 when
 * the second argument is zero, calls virtual slot 0xF4 and sets the flag bits
 * at 0x2B8 by kind. VObj is a placeholder class.
 */
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x49];
    u8 b49;            /* 0x49 */
    char pad4A[0x68 - 0x4A];
    s16 h68;           /* 0x68 */
    char pad6A[0x6B - 0x6A];
    u8 b6B;            /* 0x6B */
    u8 b6C;            /* 0x6C */
};

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void vfunc_A0();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void vfunc_C0();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void vfunc_E8();
    virtual void vfunc_EC();
    virtual void vfunc_F0();
    virtual void vfunc_F4();
    char pad004[0x1E8 - 0x4];
    u8 b1E8;           /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;          /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200;          /* 0x200 */
    f32 f204;          /* 0x204 */
    f32 f208;          /* 0x208 */
    char pad20C[0x280 - 0x20C];
    u8 b280;           /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;          /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    f32 f2A0;          /* 0x2A0 */
    char pad2A4[0x2B8 - 0x2A4];
    u8 b2B8;           /* 0x2B8 */
    char pad2B9[0x2E4 - 0x2B9];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x41E - 0x2E6];
    s16 h41E;          /* 0x41E */
    char pad420[0x4AE - 0x420];
    s16 h4AE;          /* 0x4AE */
    f32 f4B0;          /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x4BC - 0x4B7];
    s8 b4BC;           /* 0x4BC */
    char pad4BD[0x529 - 0x4BD];
    u8 b529;           /* 0x529 */
    char pad52A[0x592 - 0x52A];
    u8 b592;           /* 0x592 */
    char pad593[0x790 - 0x593];
    Sub sub;           /* 0x790 */
};

extern "C" Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern "C" u16 D_09CE4808[];
extern "C" u16 D_09CE5086;
extern "C" u16 D_09CE529E;

extern "C" s32 func_09AC9020_game_task(VObj *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" u8 func_0884FB38(Unk089CC438 *, s32);

static inline s32 is_set(s32 i) {
    if (D_09CE4808[i] == 0xFFFF) {
        return 0;
    }
    return 1;
}

/* D_09CE5086 and D_09CE529E are separate symbols of the split. */
static inline u16 get_529E(void) {
    s32 r = D_09CE529E;
    r = (r != 0xFFFF) ? r : 0x3F;
    return r;
}

static inline u16 lookup(u16 i) {
    s32 r = D_09CE4808[i];
    r = (r != 0xFFFF) ? r : i;
    return r;
}

extern "C" void func_09B1DC38_game_task(VObj *p, s32 a1) {
    Sub *sub;
    s16 v;
    u16 n;
    s32 k;

    p->b4B6 = 0;
    p->b280 = 0;
    sub = &p->sub;
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    sub->b49 = 0;
    sub->h68 = 0;
    sub->b6B = 0;
    p->b4B5 = 1;
    p->f2A0 = 1500.0f;
    p->f4B0 = 1.0f;
    if (p->b1E8 == 0x43) {
        p->h4AE = p->b4BC % 3;
    }
    if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
        switch (D_089CC438->unk6AF12) {
        case 0x2849:
            if (func_0884FB38(D_089CC438, 0x14C) == 0) {
                k = is_set(D_09A4F060->unk284);
                if (k == D_09CE5086) {
                    n = 0x3F;
                } else {
                    n = get_529E();
                }
                p->h29A = n;
                p->f200 = 10100.0f;
                p->f204 = 1500.0f;
                p->f208 = 6580.0f;
                p->w1F4 = 0;
                p->b280 = 2;
                p->f2A0 = 1500.0f;
                p->b529 = 5;
            }
            break;
        }
    }
    if ((s16)a1 == 0) {
        if (lookup(D_089CC438->unk6AF10) == 0x16) {
            func_09AC8EE0_game_task(p, 0x23, 0, 0);
            p->vfunc_88(3, 0x11, 0);
        } else if (p->h4AE == 0) {
            if (p->b1E8 == 0x42 || p->b1E8 == 0x49) {
                func_09AC8EE0_game_task(p, 0x23, 0, 0);
                p->vfunc_88(3, 0x11, 0);
            } else {
                func_09AC8EE0_game_task(p, 1, 0, 0);
                p->vfunc_88(0, 1, 0);
            }
        } else {
            func_09AC8EE0_game_task(p, 1, 0, 0);
            p->vfunc_88(0, 1, 0);
        }
    }
    p->vfunc_F4();
    sub->b6C = p->b592;
    p->b2B8 = 0;
    switch (p->b1E8) {
    case 0x30:
    case 0x56:
        p->b2B8 |= 6;
        break;
    default:
    case 0x42:
    case 0x49:
        p->b2B8 |= 7;
        break;
    case 0x43:
    case 0x57:
        p->b2B8 = 0;
        break;
    }
}

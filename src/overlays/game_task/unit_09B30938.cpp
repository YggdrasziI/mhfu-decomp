/* unit_09B30938: 0x09B30938-0x09B30C90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30938_game_task.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09B30938_game_task (game_task.ovl, ULES01213): state update of an
 * object by its kind byte at 0x1E8; calls virtual slot 0x88 with a state
 * chosen from the kind, the halfword at D_089CC438 + 0x6AF12 and the table
 * D_09CE4808. Obj is a placeholder class; C++ for the virtual calls.
 */

#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);

    char pad004[0x1E8 - 0x4];
    u8 b1E8;          /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;         /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    s32 f200;         /* 0x200, float bits */
    s32 f204;         /* 0x204 */
    s32 f208;         /* 0x208, float bits */
    char pad20C[0x274 - 0x20C];
    u16 h274;         /* 0x274 */
    char pad276[0x29A - 0x276];
    u16 h29A;         /* 0x29A */
    char pad29C[0x4AE - 0x29C];
    s16 h4AE;         /* 0x4AE */
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5;          /* 0x4B5 */
    char pad4B6[0x523 - 0x4B6];
    u8 b523;          /* 0x523 */
    char pad524[0x790 - 0x524];
    struct Sub {
        char pad00[0x5C];
        u16 h5C;      /* 0x5C */
    } sub790;         /* 0x790 */
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5010;
extern u16 D_09CE5228;

u16 func_0886B8DC(Unk08A62C7C *);
u8 func_0884FB38(Unk089CC438 *, s32);
void func_09B306D8_game_task(Obj *p);
void func_09AC7668_game_task(Obj *p);
void func_09AC8EE0_game_task(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09B30938_game_task(Obj *p) {
    Obj::Sub *sub;
    u8 k;
    u16 w;
    s32 v;
    s32 r;
    u8 idx;

    sub = &p->sub790;
    k = p->b1E8;
    if (k == 0x34 || k == 0x55) {
        sub->h5C = func_0886B8DC(D_08A62C7C);
    }
    func_09B306D8_game_task(p);
    k = p->b1E8;
    if (k == 0x34 || k == 0x55) {
        if (D_089CC438->unk6AF12 == 0x277F &&
            func_0884FB38(D_089CC438, 0x147) == 0) {
            if (D_09CE4808[D_09A4F060->unk284] == 0xFFFF) {
                v = 0;
            } else {
                v = 1;
            }
            if (v == D_09CE5010) {
                r = 4;
            } else {
                r = D_09CE5228;
                r = (r != 0xFFFF) ? r : 4;
                r = (u16)r;
            }
            p->h29A = r;
            p->f200 = 0x46397800;
            p->f204 = 0;
            p->f208 = 0x461DD000;
            p->w1F4 = 0x9000;
        }
    }
    k = p->b1E8;
    if (k == 0x35 || k == 0x59) {
        w = D_089CC438->unk6AF12;
        if (w == 0x290E) {
            if (p->h4AE == 1) {
                p->h274 += 0x27;
                func_09AC7668_game_task(p);
                p->b523 = 1;
                p->b4B5 = 0;
                p->vfunc_88(0, 0x2A, 0);
                return;
            }
        } else if (w == 0xC8D) {
            if (p->h4AE == 1) {
                p->h274 += 0x27;
                func_09AC7668_game_task(p);
                p->b523 = 1;
                p->b4B5 = 0;
                p->vfunc_88(0, 0x2B, 0);
                return;
            }
        }
    }
    if (k == 0x3D && p->h4AE == 1) {
        p->vfunc_88(0, 0x18, 0);
        return;
    }
    idx = D_089CC438->unk6AF10;
    r = D_09CE4808[idx];
    r = (r != 0xFFFF) ? r : idx;
    if ((u16)r == 0x16) {
        if (k == 0x33 || k == 0x54) {
            func_09AC8EE0_game_task(p, 4, 0, 0);
            p->vfunc_88(2, 0x12, 0);
        } else if (p->h4AE == 1) {
            p->vfunc_88(0, 2, 0);
        } else {
            p->vfunc_88(0, 1, 0);
        }
    } else {
        p->vfunc_88(0, 1, 0);
    }
}
}

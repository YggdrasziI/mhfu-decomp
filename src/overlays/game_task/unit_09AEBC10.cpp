/* unit_09AEBC10: 0x09AEBC10-0x09AEBE00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEBC10_game_task.
 */
#include "unk_camera.h"

/* func_09AEBC10_game_task (game_task.ovl, ULES01213): steps the byte state
 * at 0x1D5 (states 0 to 3) with a flag argument; states 2 and 3 snap the
 * float at 0x204 to the one at 0x2CC and call the virtual slot 0x88 with
 * (0, 4, 4). C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} IVec;

struct Sub {
    char pad00[0x20];
    IVec ang; /* 0x20 */
};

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
    char pad004[0x1D5 - 0x4];
    u8 state;          /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4;          /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204;          /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244;          /* 0x244 */
    f32 f248;          /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254;          /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280;           /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0;          /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8;          /* 0x2A8 */
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC;          /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    u32 flags410;      /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB;           /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub;           /* 0x790 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;

void func_08865E40(Obj *p);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8CF8_game_task(Obj *o, IVec *ang);
void func_09AC8DE0_game_task(Obj *o, IVec *ang);
void func_09AF18D8_game_task(Obj *o, f32 f);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);

void func_09AEBC10_game_task(Obj *p, s32 flag) {
    Sub *sub;

    sub = &p->sub;
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        p->b280 = 4;
        func_08865E40(p);
        func_09AC5228_game_task(p, 0x77, 0, 0);
        p->f244 = 132.0f;
        p->f248 = 60.0f;
        sub->ang.x = 0;
        sub->ang.z = 0;
        break;
    case 1:
        sub->ang.y = p->w1F4;
        func_09AC8CF8_game_task(p, &sub->ang);
        if (p->f204 >= p->f2A0 - p->f2A8) {
            p->state++;
            p->b280 = 2;
            if (flag == 0) {
                p->f244 = 50.0f;
            }
            p->f254 = -5.0f;
            func_09AF18D8_game_task(p, 8.0f);
            func_08812F90(D_089CBBE4, 3, p);
        }
        break;
    case 2:
        sub->ang.y = p->w1F4;
        func_09AC8DE0_game_task(p, &sub->ang);
        if (p->f244 < 0.0f && p->f204 < p->f2CC) {
            p->state++;
            p->f204 = p->f2CC;
            p->vfunc_88(0, 4, 4);
            func_09AF18D8_game_task(p, 8.0f);
        }
        break;
    case 3:
        if (p->b6DB) {
            p->f204 = p->f2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    }
}
}

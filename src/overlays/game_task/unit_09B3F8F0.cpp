/* unit_09B3F8F0: 0x09B3F8F0-0x09B3FAE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F8F0_game_task.
 * C++ for the virtual call at vtable +0x88.
 */
#include "unk_camera.h"
#include "unk_kinds.h"

/* func_09B3F8F0_game_task (game_task.ovl, ULES01213) */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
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
};

#define F(T, o) (*(T *)(b + (o)))

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8EE0_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_08865E40(Obj *o);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);

void func_09B3F8F0_game_task(Obj *p) {
    char *b = (char *)p;
    Unk089BCC44_790 *q = (Unk089BCC44_790 *)((char *)b + 0x790);

    switch (F(u8, 0x1D5)) {
    case 0:
        F(u8, 0x1D5)++;
        F(u8, 0x280) = 2;
        F(u8, 0x5F7) = 0;
        F(u8, 0x523) = 1;
        func_09AC8EE0_game_task(p, 0x12, 0, 0);
        func_08865E40(p);
        F(f32, 0x244) = -30.0f;
        F(f32, 0x248) = 0.0f;
        F(f32, 0x254) = -4.7f;
        q->unk10 = F(s32, 0x1F0);
        q->unk14 = F(s32, 0x1F4);
        q->unk18 = 0;
        break;
    case 1:
        func_09AC8DE0_game_task(p, &q->unk10);
        if (F(f32, 0x204) <= F(f32, 0x2CC)) {
            F(f32, 0x204) = F(f32, 0x2CC);
            F(u8, 0x1D5)++;
            F(u8, 0x280) = 0;
            func_08812F90(D_089CBBE4, 5, p);
            switch (F(u8, 0x1E8)) {
            case 0x33:
            case 0x54:
            case 0x3D:
            case 0x35:
            case 0x59:
            default:
                func_09AC5228_game_task(p, 0x14, 0, 0);
                break;
            case 0x34:
            case 0x55:
            case 0x3E:
                func_09AC5228_game_task(p, 0x14, 8, 0);
                break;
            }
        }
        break;
    case 2:
        if ((s32)((F(u16, 0xBC) & 1) != 0) == 0) {
            F(u8, 0x1D5)++;
            p->vfunc_88(2, 0x13, 1);
        }
        break;
    case 3:
        if (F(u8, 0x6DB) != 0) {
            p->vfunc_88(2, 0x13, 1);
        }
        break;
    }
    F(u8, 0x4C0) = 2;
}
}

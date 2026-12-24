/* unit_09B3C078: 0x09B3C078-0x09B3C380, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C078_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09B3C078_game_task: sets the byte at +0x5F0 to 5, then steps the byte
 * state at +0x1D5: state 0 advances and starts animation 0x4A; state 1 may
 * call func_09C9BAF0_game_sub, starts animation 0x4A once the half at +0xBC
 * has bit 0 clear, and counts down the half at +0x77A; states 2, 3 and 5 call
 * the virtual method at vtable +0x88. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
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
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1D7 - 0x1D6];
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0x1E6 - 0x1D8];
    u16 h1E6; /* 0x1E6 */
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x523 - 0x281];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x638 - 0x5F1];
    u32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x77A - 0x6DC];
    s16 timer; /* 0x77A */
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09C9BAF0(Obj *p, s32 b, f32 f);
void func_09B658B8_game_task(Unk09C18FD0 *, Obj *, s32, s32, s32, s32);

void func_09B3C078_game_task(Obj *obj) {
    obj->b5F0 = 5;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228_game_task(obj, 0x4A, 0, 0);
        obj->b523 = 1;
        obj->b1D7 = 0;
        break;
    case 1:
        if ((obj->kind1E8 == 0x34 || obj->kind1E8 == 0x55) && (bool)(obj->w638 & 0x20) != 0 &&
            (D_089CC438->unk1C & 0x1F) == obj->h1E6 * 2) {
            func_09C9BAF0(obj, 0x13, 0.3f);
        }
        if ((bool)(obj->hBC & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->state++;
            if ((bool)(obj->w638 & 0x20) != 0 && (obj->kind1E8 == 0x34 || obj->kind1E8 == 0x55)) {
                func_09B658B8_game_task(D_09C18FD0_game_task, obj, 7, 0, 0, 0);
            }
        }
        if (--obj->timer <= 0) {
            obj->state = 5;
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->vfunc_88(0, 0xE, 4);
        }
        break;
    case 2:
        if ((bool)(obj->hBC & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->state++;
            obj->vfunc_88(4, 0x1D, 4);
        }
        if (--obj->timer <= 0) {
            obj->state = 5;
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->vfunc_88(0, 0xE, 4);
        }
        break;
    case 3:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(4, 0x1D, 4);
        }
        if ((bool)(obj->hBC & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        break;
    case 5:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(0, 0xE, 4);
        }
        if ((bool)(obj->hBC & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        break;
    }
}
}

/* unit_09AAAD60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAAD60_lobby_task.
 */
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_088D71F0(char *);
extern u8 func_09AA97E0_lobby_task(char *);
extern void func_09AAE270_lobby_task(char *);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);
extern void func_09AAFB20_lobby_task(char *);

void func_09AAAD60_lobby_task(char *p) {
    u8 r;

    if (*(u8 *)(p + 0x1D5) == 0) {
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x1D7) = 0xA;
        *(s32 *)(p + 0x414) = 0xA;
        func_08865ADC(p, 0, 0, 0);
        func_08865A64(p, 0x1000);
        if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) != 0) {
            if (*(u16 *)(p + 0x324) != 0x258) {
                func_088D5C74(p, 0x258, 4, 0);
            }
        } else if (*(u8 *)(p + 0x4E0) == 1) {
            func_088D5C74(p, 0x40, 4, 0);
        } else {
            func_088D5C74(p, 2, 4, 0);
        }
        *(s32 *)(p + 0x3F4) = 0;
    }
    r = func_09AA97E0_lobby_task(p);
    if (*(u8 *)(p + 0x1D7) != 0) {
        *(u8 *)(p + 0x1D7) -= 1;
    }
    if (*(s32 *)(p + 0x414) > 0) {
        *(s32 *)(p + 0x414) -= 1;
    }
    if (r == 0 && *(s32 *)(p + 0x414) == 0) {
        if (*(u16 *)(p + 0x324) == 3) {
            if (*(u8 *)(p + 0x1D7) == 0) {
                ((Obj *)p)->vfunc_6C(0, 4, 0);
            } else {
                func_09AAF0B0_lobby_task(p, 0, 4, 0);
            }
        } else {
            func_09AAF0B0_lobby_task(p, 0, 4, 0);
        }
        func_09AAFB20_lobby_task(p);
        return;
    }
    if (*(u16 *)(p + 0x324) == 3 && r < 5) {
        func_09AAF0B0_lobby_task(p, 0, 4, 0);
        return;
    }
    if (D_089CC438->unk28 == *(u16 *)(p + 0x1E6) && r != 0) {
        *(u16 *)(p + 0x320) = func_088D71F0(p);
    }
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) != 0) {
        func_09AAE270_lobby_task(p);
    }
}

}

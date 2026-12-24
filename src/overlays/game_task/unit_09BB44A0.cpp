/* unit_09BB44A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB44A0_game_task.
 */
#include "unk_camera.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Obj {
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
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x7C];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0x43D];
    s32 w614;
    char pad618[0xB08];
    s32 w1120;
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *, s32, Obj *);

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, anim, 0) != 0 && func_08864408(to, anim, 0) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 flag614(Obj *p, u32 mask) {
    return (p->w614 & mask) != 0;
}

void func_09BB44A0_game_task(Obj *p) {
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        func_088D5C74(p, 0x589, 0, 0);
        func_08812F90(D_089CBBE4, 0, p);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        break;
    case 1:
    default:
        if (p->b1D6 != 0) {
            if (func_08864408(42.0f, p->anim, 0) != 0) {
                p->vfunc_6C(1, 0xB, 0xC);
            }
        } else if ((u8)in_range(p->anim, 10.0f, 40.0f)) {
            if (p->b1D6 == 0 && flag614(p, 1) == 0) {
                if ((u32)(p->w1120 - 1) < 3) {
                    p->b1D6 = 1;
                }
            }
        }
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}

}

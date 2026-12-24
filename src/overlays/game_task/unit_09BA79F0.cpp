/* unit_09BA79F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA79F0_game_task.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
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
    char part80[0x3C];      /* 0x80 */
    u16 hBC;                /* 0xBC */
    char padBE[0x117];
    u8 b1D5;                /* 0x1D5 */
    u8 b1D6;                /* 0x1D6 */
    char pad1D7[0x43D];
    u32 w614;               /* 0x614 */
    char pad618[0xB08];
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern u8 func_08864408(char *, s32, f32);

/* 1 when func_08864408 holds for a and no longer for b. */
static inline s32 in_range(Obj *o, f32 a, f32 b) {
    if ((u8)func_08864408(o->part80, 0, a) != 0 && (u8)func_08864408(o->part80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 is_locked(Obj *o) {
    return (o->w614 & 1) != 0;
}

void func_09BA79F0_game_task(Obj *o) {
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        func_088D5C74(o, 0x589, 0, 0);
        func_08812F90(D_089CBBE4, 0, o);
        func_09A6F4C0_game_task(o, 0, 0, 0);
        break;
    case 1:
    default:
        if (o->b1D6 != 0) {
            if ((u8)func_08864408(o->part80, 0, 42.0f) != 0) {
                o->vfunc_6C(1, 0xB, 0xC);
            }
        } else if ((u8)in_range(o, 10.0f, 60.0f) != 0 && o->b1D6 == 0 && is_locked(o) == 0
                   && (u32)(o->w1120 - 1) < 3) {
            o->b1D6 = 1;
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 4, 0);
        }
        break;
    }
}

}

/* unit_09BABD78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BABD78_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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
};

extern "C" {

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);

static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BABD78_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_088D5C74((UnkObj_A *)p, 0x585, 0, 0);
        return;
    case 1:
        break;
    }
    if (p->unk1D6 != 0) {
        if ((u8)func_08864408(22.0f, &p->unk80, 0) != 0) {
            ((Obj *)(UnkObj_A *)p)->vfunc_6C(1, 0x11, 4);
        }
    } else if ((u8)in_frames(p, 2.0f, 30.0f) && p->unk1D6 == 0 && (s32)((p->unk614 & 1) != 0) == 0) {
        if (p->unk1120 == 1 || p->unk1120 == 2 || p->unk1120 == 3) {
            p->unk1D6 = 1;
            p->unk1D7 = 0;
        }
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task((UnkObj_A *)p, 0, 0xA, 0);
    }
}

}

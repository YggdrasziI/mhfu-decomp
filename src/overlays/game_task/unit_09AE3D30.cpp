/* unit_09AE3D30: 0x09AE3D30-0x09AE3E30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3D30_game_task.
 */

/* func_09AE3D30_game_task: when the byte at +0x1E8 is 4, the byte at +0x6DB
 * is set, +0x280 is clear, the byte at +0x298 is not 4, 5 or 6 and
 * func_08865CB8(obj, 4, 4) is zero: clears +0x4B5, loads the halfword of the
 * record of D_09BB89B0_game_task (field 0x154) selected by +0x1E8 into +0x4C4
 * and +0x414, calls func_09C97120(obj, 2, 0, 100.0f, 1.0f, +0x4C4) and its
 * virtual method at vtable +0x88 with (4, 4, 0). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

#include "unk_records.h"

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
    u8 kind; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 mode298; /* 0x298 */
    char pad299[0x414 - 0x299];
    s32 timer; /* 0x414 */
    char pad418[0x4B5 - 0x418];
    u8 flag4B5; /* 0x4B5 */
    char pad4B6[0x4C4 - 0x4B6];
    s16 time4C4; /* 0x4C4 */
    char pad4C6[0x6DB - 0x4C6];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_08865CB8(Obj *, s32, s32);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09AE3D30_game_task(Obj *obj) {
    s16 t;

    switch (obj->kind) {
    case 4:
        if ((s32)(obj->flag6DB != 0) != 0 && obj->flag280 == 0 && obj->mode298 != 4 &&
            obj->mode298 != 5 && obj->mode298 != 6 && func_08865CB8(obj, 4, 4) == 0) {
            obj->flag4B5 = 0;
            t = D_09BB89B0_game_task[obj->kind].unk154;
            obj->time4C4 = t;
            obj->timer = t;
            func_09C97120(obj, 2, 0, 100.0f, 1.0f, obj->time4C4);
            obj->vfunc_88(4, 4, 0);
        }
        break;
    }
}
}

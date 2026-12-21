/* unit_09B56E60: 0x09B56E60-0x09B56FE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56E60_game_task.
 */

/* func_09B56E60_game_task: loads the halfword +0x154 of the
 * D_09BB89B0_game_task record selected by +0x1E8 into +0x4C4, sets +0x4B6 to 10,
 * calls func_09C97120(obj, 2, 11, 70.0f, 1.5f, +0x4C4) when +0x1E8 is 79,
 * else with (30.0f, 1.0f); then when +0x6DB is set, func_09AD8588_game_task
 * (obj) is not 1, bit 3 of +0x522 is clear, the byte at +0x298 is not 4, 5
 * or 6 and func_08865CB8(obj, 4, 2) and func_08865CB8(obj, 4, 4) are both
 * zero: clears +0x4B5 and calls the virtual method at vtable +0x88 with
 * (4, 4, 2) when the byte at +0x280 is 2, else with (4, 2, 2). C++ for the
 * virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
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
    u8 kind; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    char pad299[0x4B5 - 0x299];
    u8 flag4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x4C4 - 0x4B7];
    s16 time4C4; /* 0x4C4 */
    char pad4C6[0x522 - 0x4C6];
    u8 flags522; /* 0x522 */
    char pad523[0x6DB - 0x523];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AD8588_game_task(Obj *);
s32 func_08865CB8(Obj *, s32, s32);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09B56E60_game_task(Obj *obj) {
    obj->time4C4 = D_09BB89B0_game_task[obj->kind].unk154;
    obj->b4B6 = 10;
    if (obj->kind == 79) {
        func_09C97120(obj, 2, 11, 70.0f, 1.5f, obj->time4C4);
    } else {
        func_09C97120(obj, 2, 11, 30.0f, 1.0f, obj->time4C4);
    }
    if ((s32)(obj->flag6DB != 0) != 0 && func_09AD8588_game_task(obj) != 1 &&
        (obj->flags522 & 8) == 0 && obj->b298 != 4 && obj->b298 != 5 &&
        obj->b298 != 6 && (u8)func_08865CB8(obj, 4, 2) == 0 &&
        (u8)func_08865CB8(obj, 4, 4) == 0) {
        obj->flag4B5 = 0;
        if (obj->b280 == 2) {
            obj->vfunc_88(4, 4, 2);
        } else {
            obj->vfunc_88(4, 2, 2);
        }
    }
}
}

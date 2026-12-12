/* unit_09B5A100: 0x09B5A100-0x09B5A298, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A100_game_task.
 */

/* func_09B5A100_game_task: steps the byte state at +0x1D5. State 0 advances,
 * sets +0x280 to 2, calls func_09AC5228_game_task(obj, 0x13, 0, 0) and
 * func_09ABAEF0_game_task, and stores 10.0f at +0x244. State 1 sets +0x244 to
 * 40.0f when func_08864348(66.0f, obj + 0x80, 0) is set, subtracts it from
 * +0x204 and, once at or below +0x2CC, advances, clears +0x280, clamps +0x204
 * and calls func_09AC5228_game_task(obj, 0x14, 0, 0). State 2 advances unless
 * bit 0 of +0xBC is set and calls the virtual method at vtable +0x88 with
 * (4, 5, 3) when the flag argument is set, else (4, 2, 3). State 3 makes the same
 * call while the byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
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
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    unsigned short flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 pos; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 speed; /* 0x244 */
    char pad248[0x280 - 0x248];
    u8 flag280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 limit; /* 0x2CC */
    char pad2D0[0x6DB - 0x2D0];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
s32 func_08864348(float, char *, s32);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);

void func_09B5A100_game_task(Obj *obj, s32 flag) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 2;
        func_09AC5228_game_task(obj, 0x13, 0, 0);
        func_09ABAEF0_game_task(obj);
        obj->speed = 10.0f;
        break;
    case 1:
        if ((u8)func_08864348(66.0f, obj->sub80, 0)) {
            obj->speed = 40.0f;
        }
        obj->pos -= obj->speed;
        if (obj->pos <= obj->limit) {
            obj->state++;
            obj->flag280 = 0;
            obj->pos = obj->limit;
            func_09AC5228_game_task(obj, 0x14, 0, 0);
        }
        break;
    case 2:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            if ((u8)flag == 0) {
                obj->vfunc_88(4, 2, 3);
            } else {
                obj->vfunc_88(4, 5, 3);
            }
        }
        break;
    case 3:
        if (obj->flag6DB != 0) {
            if ((u8)flag == 0) {
                obj->vfunc_88(4, 2, 3);
            } else {
                obj->vfunc_88(4, 5, 3);
            }
        }
        break;
    }
}
}

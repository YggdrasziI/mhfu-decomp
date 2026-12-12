/* unit_09B55730: 0x09B55730-0x09B558A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B55730_game_task.
 */

/* func_09B55730_game_task: steps the byte state at +0x1D5. State 0 advances,
 * clears +0x280, calls func_09AC5228_game_task(obj, 0x43, 0, 0) and
 * func_09C97120 with (135.0f, 1.5f) when the byte at +0x1E8 is 0x4F, else
 * (100.0f, 1.0f). State 1 counts down the word at +0x414 and advances with
 * func_09AC5228_game_task(obj, 0x3E, 0, 0) unless bit 0 of +0xBC is set.
 * State 2 counts down +0x414 and, at zero, advances and calls the virtual
 * method at vtable +0x88 with (0, 11, 4). State 3 makes the same virtual
 * call while the byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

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
    char pad004[0xBC - 0x4];
    unsigned short flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09B55730_game_task(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228_game_task(obj, 0x43, 0, 0);
        if (obj->kind == 0x4F) {
            func_09C97120(obj, 1, 0, 135.0f, 1.5f, *(s16 *)&obj->timer);
        } else {
            func_09C97120(obj, 1, 0, 100.0f, 1.0f, *(s16 *)&obj->timer);
        }
        break;
    case 1:
        obj->timer--;
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x3E, 0, 0);
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    case 3:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(0, 0xB, 4);
        }
        break;
    }
}
}

/* unit_09B0A1B0: 0x09B0A1B0-0x09B0A330, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0A1B0_game_task.
 */

/* func_09B0A1B0_game_task: steps the byte state at +0x1D5. State 0 advances,
 * calls func_09AC5228_game_task(obj, 0x25, 0, 0), fills the words at +0x30,
 * +0x34, +0x38 of the second argument and sets three floats; state 1 waits on
 * func_08864408 then compares two floats to advance; state 2 turns the word at
 * +0x1F4 and calls the virtual method at vtable +0x88 with (0, 6, 0).
 * C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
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
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    s32 f244; /* 0x244, float bits */
    s32 f248; /* 0x248, float bits */
    char pad24C[0x254 - 0x24C];
    s32 f254; /* 0x254, float bits */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
};

struct Arg {
    char pad00[0x30];
    s32 w30; /* 0x30 */
    s32 w34; /* 0x34 */
    s32 w38; /* 0x38 */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09ABAEF0_game_task(Obj *o);
s32 func_08864408(char *, s32, f32);
void func_09AC8DE0_game_task(Obj *o, s32 *q);

void func_09B0A1B0_game_task(Obj *obj, Arg *arg) {
    switch (obj->state) {
    case 0:
        obj->state++;
        func_09AC5228_game_task(obj, 0x25, 0, 0);
        arg->w30 = 0;
        arg->w34 = (u16)(obj->angle - 0x4000);
        arg->w38 = 0;
        func_08865E40(obj);
        obj->f244 = 0x41BACCCD; /* 23.35f */
        obj->f248 = 0xC1D80000; /* -27.0f */
        obj->f254 = 0xC0000000; /* -2.0f */
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (func_08864408(obj->sub80, 0, 10.0f)) {
            obj->b280 = 2;
            func_09AC8DE0_game_task(obj, &arg->w30);
            if (obj->f204 <= obj->f2CC) {
                obj->state++;
                obj->b280 = 0;
                func_09AC5228_game_task(obj, 0x26, 0, 0);
            }
        }
        break;
    case 2:
        if (!func_08864408(obj->sub80, 0, 26.0f)) {
            obj->angle -= 0x2AA;
        }
        if (((obj->flagsBC & 1) != 0) == 0) {
            obj->vfunc_88(0, 6, 0);
        }
        break;
    }
}
}

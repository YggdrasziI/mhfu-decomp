/* unit_09B19B58: 0x09B19B58-0x09B19CE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19B58_game_task.
 */

/* func_09B19B58_game_task: steps the byte state at +0x1D5 (three cases),
 * same shape as func_09B0A030_game_task with its work block at +0x790.
 * State 0 starts action 0x21, turns the angle at +0x1F4 by half a turn and
 * sets three floats; state 1 waits for frame 10 of the animation at +0x80,
 * then moves on to action 0x22 once the float at +0x204 is no more than the
 * one at +0x2CC; state 2 turns the angle until frame 26, then calls the
 * virtual at vtable +0x88 when the animation ends. C++ for that call. */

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
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
void func_09ABAEF0_game_task(Obj *o);
void func_09AC8DE0_game_task(Obj *o, char *q);
s32 func_08864408(f32, char *, s32);

void func_09B19B58_game_task(Obj *obj) {
    char *b = (char *)obj;
    char *arg = b + 0x790;

    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        func_09AC5228_game_task(obj, 0x21, 0, 0);
        *(s32 *)(arg + 0x20) = 0;
        *(s32 *)(arg + 0x24) = (u16)(*(s32 *)(b + 0x1F4) + 0x8000);
        *(s32 *)(arg + 0x28) = 0;
        func_08865E40(obj);
        *(s32 *)(b + 0x244) = 0x41BACCCD; /* 23.35f */
        *(s32 *)(b + 0x248) = 0xC1D80000; /* -27.0f */
        *(s32 *)(b + 0x254) = 0xC0000000; /* -2.0f */
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (func_08864408(10.0f, b + 0x80, 0) != 0) {
            *(u8 *)(b + 0x280) = 2;
            func_09AC8DE0_game_task(obj, arg + 0x20);
            if (*(f32 *)(b + 0x204) <= *(f32 *)(b + 0x2CC)) {
                *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                *(u8 *)(b + 0x280) = 0;
                func_09AC5228_game_task(obj, 0x22, 0, 0);
            }
        }
        break;
    case 2:
        if (func_08864408(26.0f, b + 0x80, 0) == 0) {
            *(s32 *)(b + 0x1F4) = *(s32 *)(b + 0x1F4) - 0x555;
        }
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            obj->vfunc_88(0, 6, 0);
        }
        break;
    }
}
}

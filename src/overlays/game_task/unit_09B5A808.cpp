/* unit_09B5A808: 0x09B5A808-0x09B5A918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A808_game_task.
 */

/* func_09B5A808_game_task: steps the byte state at +0x1D5. State 0 sets
 * the byte at +0x280 to 2, calls func_09AC5228_game_task(obj, 0x13, 0, 0)
 * and sets the float at +0x244 to 10.0f; state 1 sets it to 40.0f on a
 * key (66.0f), subtracts it from +0x204 and, once at or below +0x2CC,
 * clamps and calls func_09AC5228_game_task(obj, 0x14, 0, 0); state 2
 * calls the virtual method at vtable +0x88 with (5, 0, 2) unless the flag at
 * +0xBC is set. C++ for the virtual call. */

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
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x204 - 0x1D6];
    f32 f204; /* 0x204 */
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    char pad248[0x280 - 0x248];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
};

extern "C" {

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_08864348(f32, char *, s32);

void func_09B5A808_game_task(Obj *o) {
    u8 st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        func_09AC5228_game_task(o, 0x13, 0, 0);
        o->f244 = 10.0f;
        break;
    case 1:
        if ((u8)func_08864348(66.0f, o->sub80, 0) != 0) {
            o->f244 = 40.0f;
        }
        o->f204 -= o->f244;
        if (o->f204 <= o->f2CC) {
            o->f204 = o->f2CC;
            o->state++;
            func_09AC5228_game_task(o, 0x14, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->vfunc_88(5, 0, 2);
        break;
    }
}

}

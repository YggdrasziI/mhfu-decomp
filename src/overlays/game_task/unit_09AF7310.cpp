/* unit_09AF7310: 0x09AF7310-0x09AF73F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7310_game_task.
 */

/* func_09AF7310_game_task: three-step state machine on the byte at +0x1D5.
 * Step 0: advance, clear +0x280, call func_09AC5228_game_task(obj, 0x1F, 0, 0)
 * and func_09C97120(obj, 1, 0, 90.0f, 1.0f, +0x414). Step 1: decrement the
 * counter at +0x414, and when it runs out advance and call the virtual method
 * at vtable +0x88 with (0, 0x10, 4). Step 2: same virtual call while +0x6DB
 * is set. C++ for the virtual call. */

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
    char pad004[0x1D5 - 0x4];
    u8 step; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09AF7310_game_task(Obj *obj) {
    switch (obj->step) {
    case 0:
        obj->step++;
        obj->b280 = 0;
        func_09AC5228_game_task(obj, 0x1F, 0, 0);
        func_09C97120(obj, 1, 0, 90.0f, 1.0f, (s16)obj->timer);
        break;
    case 1:
        if (--obj->timer <= 0) {
            obj->step++;
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    case 2:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    }
}
}

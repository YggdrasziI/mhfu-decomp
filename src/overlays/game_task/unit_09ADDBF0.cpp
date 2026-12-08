/* unit_09ADDBF0: 0x09ADDBF0-0x09ADDD98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADDBF0_game_task.
 */

/* func_09ADDBF0_game_task: sets the halfwords at +0x35E and +0x2BA to 5,
 * calls func_09AC92B0_game_task(obj, 0, 0), then steps the byte state at
 * +0x1D5: state 0 advances, sets the timer at +0x414 to 0x960, clears the
 * word at +0x4B0, calls func_09AC93D8_game_task and clears bit 0 of the
 * word at +0x410; state 1 counts the timer down and advances (calling
 * func_09AC9608_game_task) when it runs out or func_09AC9558_game_task
 * returns <= 0; state 2 lowers the byte at +0x230 by 4.25 and, once it
 * reaches zero, clears bit 15 of the word at +0x638 and calls the virtual
 * method at vtable +0x88 with (5, 4, 4). C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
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
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230; /* 0x230 */
    char pad231[0x2BA - 0x231];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    s32 w4B0; /* 0x4B0 */
    char pad4B4[0x638 - 0x4B4];
    s32 w638; /* 0x638 */
};

extern "C" {
void func_09AC92B0_game_task(Obj *o, s32 a, s32 b);
s32 func_09AC93D8_game_task(Obj *o);
s32 func_09AC9558_game_task(Obj *o);
void func_09AC9608_game_task(Obj *o);

void func_09ADDBF0_game_task(Obj *obj) {
    obj->h35E = 5;
    obj->h2BA = 5;
    func_09AC92B0_game_task(obj, 0, 0);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->timer = 0x960;
        obj->w4B0 = 0;
        func_09AC93D8_game_task(obj);
        obj->w410 &= ~1;
        break;
    case 1:
        if (--obj->timer <= 0 || func_09AC9558_game_task(obj) <= 0) {
            obj->state++;
            func_09AC9608_game_task(obj);
        }
        break;
    case 2:
        if ((f32)(u32)(obj->b230 = (f32)(u32)obj->b230 - 4.25f) <= 0.0f) {
            obj->w638 &= ~0x8000;
            obj->vfunc_88(5, 4, 4);
        }
        break;
    }
}
}

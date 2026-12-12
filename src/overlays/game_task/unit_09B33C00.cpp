/* unit_09B33C00: 0x09B33C00-0x09B33E00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33C00_game_task.
 */

/* func_09B33C00_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5; in state 2 calls
 * func_09ACF618_game_task with a scale and period chosen by
 * func_09B31CC8_game_task / func_09B31D00_game_task, and when the countdown at
 * +0x414 ends (or in state 3 when the byte at +0x6DB is set) calls the virtual
 * method at vtable +0x88 with (0, 0x1A, 4). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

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
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
s32 func_09ACF618_game_task(Obj *o, s32 step, s32 max, s32 period);
void func_09AD4E58_game_task(Obj *o);
u8 func_09B31CC8_game_task(Obj *o);
u8 func_09B31D00_game_task(Obj *o);
void func_09B327F0_game_task(Obj *o, s32 a);

void func_09B33C00_game_task(Obj *obj) {
    func_09AD8778_game_task(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 0;
        func_09AC5228_game_task(obj, 0x22, 0, 0);
        obj->timer = 0x1518;
        break;
    case 1:
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        if (func_09B31CC8_game_task(obj) == 1) {
            func_09ACF618_game_task(obj, 1, (s32)(0.4f * obj->h41E), 6);
        } else if (func_09B31D00_game_task(obj) == 1) {
            func_09ACF618_game_task(obj, 1, (s32)(0.5f * obj->h41E), 8);
        } else {
            func_09ACF618_game_task(obj, 1, (s32)(0.5f * obj->h41E), 6);
        }
        func_09B327F0_game_task(obj, 0);
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AD4E58_game_task(obj);
            obj->vfunc_88(0, 0x1A, 4);
        }
        break;
    case 3:
        if (obj->b6DB) {
            obj->vfunc_88(0, 0x1A, 4);
        }
        break;
    }
}
}

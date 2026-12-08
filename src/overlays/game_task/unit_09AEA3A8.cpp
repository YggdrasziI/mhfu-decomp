/* unit_09AEA3A8: 0x09AEA3A8-0x09AEA520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA3A8_game_task.
 */

/* func_09AEA3A8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances,
 * clears bit 1 of the word at +0x410 and sets the timer at +0x414 to 9000;
 * state 1 advances once bit 0 of the halfword at +0xBC is clear; state 2
 * calls func_09ACF618_game_task with 0.3 times the halfword at +0x41E, counts
 * the timer down and, at zero, advances and calls the virtual method at
 * vtable +0x88 with (0, 19, 4); state 3 calls it while the byte at +0x6DB is
 * set. C++ for the virtual call. */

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
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 val41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0_game_task(Obj *o, s32 i);
s32 func_09ACF618_game_task(Obj *o, s32 step, s32 max, s32 period);
void func_09AD4E58_game_task(Obj *o);

void func_09AEA3A8_game_task(Obj *obj) {
    func_09AD8778_game_task(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228_game_task(obj, 0x20, 0, 0);
        func_09AC73B0_game_task(obj, 1);
        obj->timer = 9000;
        break;
    case 1:
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        func_09ACF618_game_task(obj, 1, (s32)(0.3f * obj->val41E), 6);
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AD4E58_game_task(obj);
            obj->vfunc_88(0, 0x13, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x13, 4);
        }
        break;
    }
}
}

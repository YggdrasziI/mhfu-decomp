/* unit_09B33E98: 0x09B33E98-0x09B34058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33E98_game_task.
 */

/* func_09B33E98_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and starts animation 0x21 (func_09AC5228_game_task when the byte at +0x1E8
 * is 0x34 or 0x55, func_09AC8EE0_game_task otherwise); state 1 waits for bit
 * 0 of +0xBC to clear, advances and starts animation 0x1F; state 2 calls
 * func_09B327F0_game_task(obj, 0), counts down the word at +0x414 and, at
 * zero, advances and calls the virtual method at vtable +0x88 with (0, 4, 4)
 * or (0, 0x26, 4) depending on the flag argument; state 3 makes the same
 * virtual call once the byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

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
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8EE0_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09B327F0_game_task(Obj *o, s32 a1);

void func_09B33E98_game_task(Obj *obj, u8 alt) {
    func_09AD8778_game_task(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        if (obj->kind1E8 == 0x34 || obj->kind1E8 == 0x55) {
            func_09AC5228_game_task(obj, 0x21, 0, 0);
        } else {
            func_09AC8EE0_game_task(obj, 0x21, 0, 0);
        }
        break;
    case 1:
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        func_09B327F0_game_task(obj, 0);
        if (--obj->timer <= 0) {
            obj->state++;
            if (alt == 0) {
                obj->vfunc_88(0, 4, 4);
            } else {
                obj->vfunc_88(0, 0x26, 4);
            }
        }
        break;
    case 3:
        if (obj->flag6DB != 0) {
            if (alt == 0) {
                obj->vfunc_88(0, 4, 4);
            } else {
                obj->vfunc_88(0, 0x26, 4);
            }
        }
        break;
    }
}
}

/* unit_09B3C5B8: 0x09B3C5B8-0x09B3C6F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C5B8_game_task.
 */

/* func_09B3C5B8_game_task: sets the byte at +0x5F0 to 5, then steps the
 * byte state at +0x1D5 (states 0-2) around func_09AC5228_game_task(obj,
 * 0x4A, 0, 0); state 1 counts down the halfword at +0x77A; the virtual
 * method at vtable +0x88 is called with (0, 14, 4). C++ for the virtual
 * call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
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
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x523 - 0x281];
    u8 flag523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 mode5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x77A - 0x6DC];
    s16 timer77A; /* 0x77A */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09B3C5B8_game_task(Obj *obj) {
    obj->mode5F0 = 5;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228_game_task(obj, 0x4A, 0, 0);
        obj->flag523 = 1;
        break;
    case 1:
        if ((bool)(obj->flagsBC & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        if (--obj->timer77A <= 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
            obj->vfunc_88(0, 0xE, 4);
        }
        break;
    case 2:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0xE, 4);
        }
        if ((bool)(obj->flagsBC & 1) == 0) {
            func_09AC5228_game_task(obj, 0x4A, 0, 0);
        }
        break;
    }
}
}

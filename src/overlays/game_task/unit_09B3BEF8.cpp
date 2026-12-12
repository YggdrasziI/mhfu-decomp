/* unit_09B3BEF8: 0x09B3BEF8-0x09B3C078, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3BEF8_game_task.
 */

/* func_09B3BEF8_game_task: calls func_09AD8778_game_task(obj, 3), then steps
 * the byte state at +0x1D5: state 0 advances, clears the bytes at +0x280 and
 * +0x5F7, calls func_09ABAEF0_game_task(obj) and func_09AC5228_game_task(obj,
 * 0x49, 0, 0), sets the byte at +0x523 to 1 and the byte at +0x5F0 to 50;
 * states 1 and 2 clamp the signed byte at +0x5F0 to at least 5; state 1
 * advances once bit 0 of the halfword at +0xBC is clear, state 2 acts while
 * the byte at +0x6DB is set, both calling the virtual method at vtable +0x88
 * with (4, 6, 3), or (4, 26, 3) when the second argument is non-zero. C++ for
 * the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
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
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x523 - 0x281];
    u8 flag523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    s8 count5F0; /* 0x5F0 */
    char pad5F1[0x5F7 - 0x5F1];
    u8 flag5F7; /* 0x5F7 */
    char pad5F8[0x6DB - 0x5F8];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09ABAEF0_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09B3BEF8_game_task(Obj *obj, s32 alt) {
    func_09AD8778_game_task(obj, 3);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flag5F7 = 0;
        func_09ABAEF0_game_task(obj);
        func_09AC5228_game_task(obj, 0x49, 0, 0);
        obj->flag523 = 1;
        obj->count5F0 = 50;
        break;
    case 1:
        if (obj->count5F0 < 5) {
            obj->count5F0 = 5;
        }
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            if (alt == 0) {
                obj->vfunc_88(4, 6, 3);
            } else {
                obj->vfunc_88(4, 0x1A, 3);
            }
        }
        break;
    case 2:
        if (obj->count5F0 < 5) {
            obj->count5F0 = 5;
        }
        if (obj->flag6DB) {
            if (alt == 0) {
                obj->vfunc_88(4, 6, 3);
            } else {
                obj->vfunc_88(4, 0x1A, 3);
            }
        }
        break;
    }
}
}

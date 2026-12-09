/* unit_09B136E8: 0x09B136E8-0x09B13860, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B136E8_game_task.
 */

/* func_09B136E8_game_task: steps the byte state at +0x1D5 (states 0-3);
 * state 0 clears +0x280, calls func_09AC5228_game_task (0x10 or 0x15 by the
 * halfword at +0x324), func_09ABAEF0_game_task, sets +0x523 and calls
 * func_09AD8778_game_task(obj, 4); states 1-2 call func_09AD8778_game_task
 * (obj, 4) first; state 2 counts the word at +0x414 down and calls the
 * virtual method at vtable +0x88 with (4, 7, 4). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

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
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324; /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
void func_09ACD3F0_game_task(Obj *o, s32 a1);

void func_09B136E8_game_task(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->flag280 = 0;
        if (obj->h324 == 0x3F6) {
            func_09AC5228_game_task(obj, 0x10, 0, 0);
            obj->state = 2;
        } else {
            func_09AC5228_game_task(obj, 0x15, 0, 0);
            obj->state++;
        }
        func_09ABAEF0_game_task(obj);
        obj->flag523 = 1;
        func_09AD8778_game_task(obj, 4);
        break;
    case 1:
        func_09AD8778_game_task(obj, 4);
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x10, 0, 0);
        }
        break;
    case 2:
        func_09AD8778_game_task(obj, 4);
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->timer <= 0) {
            obj->state++;
            obj->vfunc_88(4, 7, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(4, 7, 4);
        }
        break;
    }
}
}

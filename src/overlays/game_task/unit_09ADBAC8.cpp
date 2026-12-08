/* unit_09ADBAC8: 0x09ADBAC8-0x09ADBBD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBAC8_game_task.
 */

/* func_09ADBAC8_game_task: small state machine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */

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
    u16 unkBC;
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x414 - 0x1D6];
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 unk4B6;
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09ACC3A0_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ADF818_game_task(Obj *o, s32 a1, s32 a2);

void func_09ADBAC8_game_task(Obj *o) {
    u8 state;

    func_09AD8778_game_task(o, 2);
    o->unk4B6 = 2;
    state = o->state;
    switch (state) {
    case 0:
        o->state = state + 1;
        func_09ACC3A0_game_task(o);
        func_09AC5228_game_task(o, 0x41, 0, 0);
        break;
    case 1:
        if ((s32)((o->unkBC & 1) != 0) == 0) {
            o->state = state + 1;
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        break;
    case 2:
        if (o->timer % 135 == 0) {
            func_09ADF818_game_task(o, 0x15, 0x17);
        }
        if (--o->timer <= 0) {
            o->state++;
            o->vfunc_88(0, 9, 4);
        }
        break;
    }
}
}

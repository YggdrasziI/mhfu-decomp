/* unit_09B1FB48: 0x09B1FB48-0x09B1FC60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FB48_game_task.
 */

/* func_09B1FB48_game_task: calls func_09AD8778_game_task(obj, 3), then steps
 * the byte state at +0x1D5: state 0 advances, clears the byte at +0x280 and
 * bit 1 of the word at +0x410, and calls func_09AC5228_game_task(obj, 0x37,
 * 0, 0), func_09AC7378_game_task(obj, 1) and func_09AC73B0_game_task(obj, 1);
 * state 1 advances once func_08864408(476.0, obj + 0x80, 0) is non-zero and
 * calls the virtual method at vtable +0x88 with (0, 22, 4); state 2 calls it
 * while the byte at +0x6DB is set (compared as (b != 0) == 1). C++ for the
 * virtual call. */

#pragma exceptions off

typedef int s32;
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
    char pad004[0x80 - 0x4];
    char sub80[0x1D5 - 0x80]; /* 0x80 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC7378_game_task(Obj *o, s32 i);
void func_09AC73B0_game_task(Obj *o, s32 i);
s32 func_08864408(float, char *, s32);

void func_09B1FB48_game_task(Obj *obj) {
    func_09AD8778_game_task(obj, 3);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228_game_task(obj, 0x37, 0, 0);
        func_09AC7378_game_task(obj, 1);
        func_09AC73B0_game_task(obj, 1);
        break;
    case 1:
        if (func_08864408(476.0f, obj->sub80, 0)) {
            obj->state++;
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    case 2:
        if ((obj->flag6DB != 0) == 1) {
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    }
}
}

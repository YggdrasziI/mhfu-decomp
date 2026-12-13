/* unit_09B5F268: 0x09B5F268-0x09B5F368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F268_game_task.
 */

/* func_09B5F268_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5 (states 0-2); state 0 calls
 * func_09AC5228_game_task(obj, 0x47, 0, 0), stores the half at +0x360 plus
 * 0x8000 at +0x1F4 and calls func_09ABAEF0_game_task; state 1 calls
 * func_09ACD3F0_game_task, counts the timer at +0x414 down and calls the
 * virtual method at vtable +0x88 with (0, 0x10, 4); state 2 calls it again
 * while the byte at +0x6DB is set. C++ for the virtual call. */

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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x360 - 0x281];
    u16 h360; /* 0x360 */
    char pad362[0x414 - 0x362];
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
void func_09ACD3F0_game_task(Obj *o, s32 a1);

void func_09B5F268_game_task(Obj *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 0;
        func_09AC5228_game_task(obj, 0x47, 0, 0);
        obj->w1F4 = obj->h360 + 0x8000;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->timer <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    case 2:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x10, 4);
        }
        break;
    }
}
}

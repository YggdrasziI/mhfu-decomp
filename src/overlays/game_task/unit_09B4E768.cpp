/* unit_09B4E768: 0x09B4E768-0x09B4E798, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E768_game_task.
 */

/* func_09B4E768_game_task: clears +0x7CB, sets +0x4B5 to 1, +0x280 to 2, then
 * tail-calls the virtual method at vtable +0x88 with (2, 3, 0). C++ for the
 * virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef signed char s8;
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
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x492 - 0x281];
    s8 flags492; /* 0x492 */
    char pad493[0x4B5 - 0x493];
    u8 flag4B5; /* 0x4B5 */
    char pad4B6[0x790 - 0x4B6];
    char sub790[0x7CB - 0x790]; /* 0x790 */
    u8 b7CB; /* 0x7CB */
};

extern "C" {
void func_09B4E768_game_task(Obj *obj) {
    obj->b7CB = 0;
    obj->flag4B5 = 1;
    obj->b280 = 2;
    obj->vfunc_88(2, 3, 0);
}
}

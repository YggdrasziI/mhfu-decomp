/* unit_09AA0728: 0x09AA0728-0x09AA0800, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA0728_game_task.
 */

/* func_09AA0728_game_task: C++ for the virtual call at vtable +0x6C.
 * opt_propagation off keeps the seh of the 12/8 value at the join. */

#pragma opt_propagation off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);

void func_09AA0728_game_task(Obj *o) {
    char *p = (char *)o;
    s16 v;

    *(s32 *)(p + 0x414) += 1;
    *(u32 *)(p + 0x614) |= 4;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        v = (*(u16 *)(p + 0x324) == 0x25) ? 12 : 8;
        func_09A6F4C0_game_task(o, 0x8001, 0, 0);
        func_088D5C74(o, 8, v, 0);
        *(s32 *)(p + 0x414) = 0;
        return;
    case 1:
    default:
        break;
    }
    if (*(s32 *)(p + 0x414) >= 12) {
        o->vfunc_6C(0, 0x1D, 0);
    }
}

}

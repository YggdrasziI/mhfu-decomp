/* unit_09A8B550: 0x09A8B550-0x09A8B618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B550_game_task.
 */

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

struct Task : Obj {
    char pad04[0x90 - 0x4];
    float f90;
    char pad94[0x1D7 - 0x94];
    u8 b1D7;
    char pad1D8[0x324 - 0x1D8];
    u16 h324;
    char pad326[0x33C - 0x326];
    u8 b33C;
    u8 b33D;
    char pad33E[0x396 - 0x33E];
    u8 b396;
    u8 b397;
    char pad398[0x46A - 0x398];
    u8 b46A;
};

extern "C" {

extern void func_088D5C74(Task *, s32, s32, s32);

s32 func_09A8B550_game_task(Task *arg0, s32 arg1) {
    if (arg0->b33D != 0) {
        if (arg0->b1D7 == 0) {
            arg0->b1D7 = 1;
            switch (arg0->b397) {
            case 0:
                break;
            case 1:
                arg0->b33C = 0;
                arg0->b396 = 0;
                arg0->vfunc_6C(1, arg1, 0);
                return 1;
            case 2:
            case 3:
                func_088D5C74(arg0, arg0->h324, 0, (s16)(s32)(arg0->f90 - 2.0f));
                arg0->b46A = 2;
                break;
            }
        }
    }
    return 0;
}

}

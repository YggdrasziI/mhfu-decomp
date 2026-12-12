/* unit_09B35AE8: 0x09B35AE8-0x09B35C20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35AE8_game_task.
 */

/* func_09B35AE8_game_task (game_task.ovl, ULES01213): three-step state
 * machine on the byte at 0x1D5. Obj is a placeholder class.
 */
#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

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
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern char D_09BF460C_game_task[];

extern "C" void func_09ACFC00_game_task(Obj *, f32 *);
extern "C" void func_09AD9DD0_game_task(Obj *, char *);
extern "C" void func_09AD9DD8_game_task(Obj *, char *);
extern "C" s32 func_09AD9DE0_game_task(Obj *, char *);
extern "C" void func_09B31A10_game_task(Obj *, s32, s32);

extern "C" void func_09B35AE8_game_task(Obj *o, u8 a1) {
    char *p = (char *)o;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        switch (a1) {
        case 1:
            func_09ACFC00_game_task(o, (f32 *)(p + 0x5D0));
            func_09AD9DD0_game_task(o, D_09BF460C_game_task);
            break;
        case 2:
            func_09AD9DD8_game_task(o, D_09BF460C_game_task);
            break;
        default:
            func_09AD9DD0_game_task(o, D_09BF460C_game_task);
            break;
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(o, D_09BF460C_game_task) == 1) {
            if (a1 == 1) {
                (*(u8 *)(p + 0x1D5))++;
                o->vfunc_88(2, 8, 4);
            } else {
                func_09B31A10_game_task(o, 0, 0);
            }
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(u8 *)(p + 0x1D5) = 1;
        }
        break;
    }
}

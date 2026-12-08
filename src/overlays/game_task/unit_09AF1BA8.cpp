/* unit_09AF1BA8: 0x09AF1BA8-0x09AF1C24, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): two functions, func_09AF1BA8_game_task (virtual tail
 * call at vtable +0x88) and func_09AF1BC8_game_task (destructor-shaped).
 */

#pragma exceptions off

typedef short s16;
typedef int s32;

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

extern "C" {

extern char D_089BC26C;
extern void func_0886454C(s32);
extern void *func_09AC4700_game_task(void *, s16);

void func_09AF1BA8_game_task(Obj *arg0) {
    arg0->vfunc_88(0, 7, 4);
}

char **func_09AF1BC8_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BC26C;
        func_09AC4700_game_task(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}

}

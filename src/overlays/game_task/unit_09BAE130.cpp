/* unit_09BAE130: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE130_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct VObj {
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

struct Obj : VObj {
    char pad004[0x90 - 0x4];
    f32 f90;
    char pad094[0x324 - 0x94];
    u16 h324;
    char pad326[0x33C - 0x326];
    u8 b33C;
    u8 b33D;
    char pad33E[0x396 - 0x33E];
    u8 b396;
    u8 b397;
    char pad398[0x414 - 0x398];
    s32 f414;
    char pad418[0x46A - 0x418];
    u8 b46A;
};

extern "C" {

extern void func_088D5C74(Obj *, s32, s32, s32);

s32 func_09BAE130_game_task(Obj *p) {
    if (p->b33D != 0) {
        if (p->f414 == 0) {
            p->f414 = 1;
            switch (p->b397) {
            case 0:
                break;
            case 1:
                p->b33C = 0;
                p->b396 = 0;
                p->vfunc_6C(1, 3, 0);
                return 1;
            case 2:
            case 3:
                func_088D5C74(p, p->h324, 0, (s16)(s32)(p->f90 - 2.0f));
                p->b46A = 2;
                break;
            }
        }
    }
    return 0;
}

}

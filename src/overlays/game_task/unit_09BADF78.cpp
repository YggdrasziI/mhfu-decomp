/* unit_09BADF78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BADF78_game_task.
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
    char pad004[0x111C - 0x4];
    s32 f111C;
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);
extern s32 func_09BAE348_game_task(Obj *, s16);

void func_09BADF78_game_task(Obj *p) {
    p->f111C |= 0x800;
    func_09A8BB90_game_task(p);
    if ((u8)func_09BAE348_game_task(p, 0xF) == 1) {
        p->vfunc_6C(1, 0x1E, 4);
    } else {
        p->vfunc_6C(1, 0x1F, 4);
    }
}

}

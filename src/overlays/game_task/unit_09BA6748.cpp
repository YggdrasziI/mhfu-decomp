/* unit_09BA6748: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6748_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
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
    virtual void vfunc_6C(s32, s32, s32);
    virtual u8 vfunc_70();
    char pad4[0x60A];
    u8 b60E;                /* 0x60E */
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern s32 func_08865C88(Obj *, s32);

void func_09BA6748_game_task(Obj *o) {
    func_09A8BB90_game_task(o);
    switch (o->vfunc_70()) {
    case 0:
        if (func_08865C88(o, 0x1000) != 0) {
            func_09A67778_game_task(o, 1, 0x10, 4);
        } else {
            func_09A67778_game_task(o, 1, 0xF, 4);
        }
        break;
    case 1:
        if (func_08865C88(o, 0x1000) != 0) {
            func_09A67778_game_task(o, 1, 0x11, 4);
        } else {
            func_09A67778_game_task(o, 1, 6, 4);
        }
        break;
    case 2:
    default:
        if (func_08865C88(o, 0x1000) != 0) {
            o->b60E = o->vfunc_70();
            func_09A67778_game_task(o, 1, 5, 4);
        } else {
            func_09A67778_game_task(o, 1, 7, 4);
        }
        break;
    }
}

}

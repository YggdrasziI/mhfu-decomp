/* unit_09BA6220: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6220_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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
    char pad4[0x1118];
    u32 w111C; /* 0x111C */
    s32 w1120; /* 0x1120 */
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);
extern s32 func_09A8AF58_game_task(Obj *);
extern s32 func_09A8B000_game_task(Obj *);
extern void func_09BA6220_game_task(Obj *, s32);

void func_09BA6220_game_task(Obj *o, s32 kind) {
    if ((u8)func_09A8AF58_game_task(o)) {
        func_09A8B000_game_task(o);
        o->w111C &= ~0x800;
        func_09A8BB90_game_task(o);
        if (o->w1120 == 2 && kind == 1) {
            o->vfunc_6C(1, 0xB, 4);
        }
    }
}

}

/* unit_09BA7C70: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7C70_game_task.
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
    char pad4[0x66E];
    s16 h672;               /* 0x672 */
    char pad674[0xAA8];
    u32 w111C;              /* 0x111C */
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);
extern s32 func_09A8AF58_game_task(Obj *);
extern s32 func_09A8B160_game_task(Obj *);

void func_09BA7C70_game_task(Obj *o) {
    if ((u8)func_09A8AF58_game_task(o) != 0) {
        o->w111C &= ~0x20;
        o->w111C &= ~0x800;
        func_09A8BB90_game_task(o);
        if ((u8)func_09A8B160_game_task(o) == 1) {
            o->h672 = 0;
        }
        if (o->w1120 == 3) {
            o->vfunc_6C(1, 3, 0xC);
        }
    }
}

}

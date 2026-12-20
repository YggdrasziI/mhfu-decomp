/* unit_09BB4BC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4BC0_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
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
    s16 h672;
    char pad674[0x8];
    u8 b67C;
    u8 b67D;
    char pad67E[0xA9E];
    s32 w111C;
    s32 w1120;
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);

s32 func_09BB4BC0_game_task(Obj *p) {
    p->w111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (p->w1120 == 3) {
        if (p->h672 == 0) {
            p->vfunc_6C(1, 3, 0xC);
        } else {
            p->vfunc_6C(1, 0x13, 0xC);
        }
        return 1;
    }
    if (p->w1120 == 2) {
        p->vfunc_6C(1, 2, 0xC);
        return 1;
    }
    if (p->w1120 == 1) {
        if (p->b67C < p->b67D) {
            p->vfunc_6C(1, 5, 0xC);
            return 1;
        }
    }
    return 0;
}

}

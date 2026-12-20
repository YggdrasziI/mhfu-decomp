/* unit_09BB46D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB46D8_game_task.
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
    char pad4[0x480];
    s32 w484;
    char pad488[0x16];
    u16 h49E;
    char pad4A0[0xBA];
    s16 h55A;
    char pad55C[0x120];
    u8 b67C;
    char pad67D[0xA9F];
    s32 w111C;
};

extern "C" {

extern s32 func_09BB4850_game_task(Obj *);
extern s32 func_09BB4D10_game_task(Obj *);
extern void func_09A8BB90_game_task(Obj *);

void func_09BB46D8_game_task(Obj *p) {
    p->w111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if ((p->w484 & 0x4000) && p->h55A >= 0x4B) {
        p->vfunc_6C(0, 0x6D, 4);
    }
    switch ((u8)func_09BB4850_game_task(p)) {
    case 1:
        if (p->b67C == 0 || !(u8)func_09BB4D10_game_task(p)) {
            p->vfunc_6C(1, 0xE, 0xC);
        } else {
            p->vfunc_6C(1, 0x17, 0xC);
        }
        break;
    case 2:
        if (p->h49E >= 0x78) {
            p->vfunc_6C(1, 6, 0xC);
        } else {
            p->vfunc_6C(1, 0, 0xC);
        }
        break;
    case 3:
        p->vfunc_6C(1, 4, 0xC);
        break;
    }
}

}

/* unit_09BAD6D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD6D8_game_task.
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
    char pad004[0x480 - 0x4];
    s32 f480;
    s32 f484;
    char pad488[0x55A - 0x488];
    s16 h55A;
    char pad55C[0x111C - 0x55C];
    s32 f111C;
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);
extern s32 func_09BAD868_game_task(Obj *);
extern s32 func_09BAE348_game_task(Obj *, s16);

void func_09BAD6D8_game_task(Obj *p) {
    p->f111C &= ~0x800;
    func_09A8BB90_game_task(p);
    switch ((u8)func_09BAD868_game_task(p)) {
    case 0:
        break;
    case 1:
        if (p->f480 & 0xF00000) {
            p->vfunc_6C(1, 0xC, 4);
        } else {
            p->vfunc_6C(1, 0, 4);
        }
        return;
    case 3:
        p->vfunc_6C(1, 2, 4);
        return;
    case 4:
        if ((u8)func_09BAE348_game_task(p, 0xF) == 1) {
            p->vfunc_6C(1, 7, 4);
        } else {
            p->vfunc_6C(1, 0x12, 4);
        }
        return;
    case 0xA:
        p->vfunc_6C(1, 4, 4);
        return;
    }
    if (p->f484 & 0x4000) {
        if (p->h55A >= 0x4B) {
            p->vfunc_6C(0, 0x1C, 4);
        }
    }
}

}

/* unit_09BA5FE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA5FE0_game_task.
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
    char pad4[0x7C];
    char anim[0x10]; /* 0x80 */
    char pad90[0x2C];
    u16 hBC; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    u8 b1D6; /* 0x1D6 */
    char pad1D7[0x43D];
    u32 w614; /* 0x614 */
    char pad618[0xB08];
    s32 w1120; /* 0x1120 */
};

extern "C" {

extern s32 func_08864408(f32, char *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);

static inline s32 in_frames(Obj *o, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, o->anim, 0) != 0 && (u8)func_08864408(hi, o->anim, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA5FE0_game_task(Obj *o) {
    switch (o->step) {
    case 0:
        o->step++;
        o->b1D6 = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_088D5C74(o, 0x580, 0, 0);
        break;
    case 1:
    default:
        if (o->b1D6 != 0) {
            if ((u8)func_08864408(32.0f, o->anim, 0)) {
                o->vfunc_6C(1, 0x12, 0xC);
            }
        } else if ((u8)in_frames(o, 2.0f, 60.0f) && o->b1D6 == 0 && (s32)((o->w614 & 1) != 0) == 0) {
            if ((u32)(o->w1120 - 1) < 3) {
                o->b1D6 = 1;
            }
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 0xA, 0);
        }
        break;
    }
}

}

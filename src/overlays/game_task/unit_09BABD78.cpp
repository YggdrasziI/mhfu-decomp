/* unit_09BABD78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BABD78_game_task.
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
};

extern "C" {

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern s32 func_08864408(float, char *, s32);

static inline s32 in_frames(char *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}


void func_09BABD78_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x1D7) = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x585, 0, 0);
        return;
    case 1:
        break;
    }
    if (*(u8 *)(p + 0x1D6) != 0) {
        if ((u8)func_08864408(22.0f, p + 0x80, 0) != 0) {
            ((Obj *)p)->vfunc_6C(1, 0x11, 4);
        }
    } else if ((u8)in_frames(p, 2.0f, 30.0f) && *(u8 *)(p + 0x1D6) == 0 && (s32)((*(u32 *)(p + 0x614) & 1) != 0) == 0) {
        if (*(s32 *)(p + 0x1120) == 1 || *(s32 *)(p + 0x1120) == 2 || *(s32 *)(p + 0x1120) == 3) {
            *(u8 *)(p + 0x1D6) = 1;
            *(u8 *)(p + 0x1D7) = 0;
        }
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task(p, 0, 0xA, 0);
    }
}

}

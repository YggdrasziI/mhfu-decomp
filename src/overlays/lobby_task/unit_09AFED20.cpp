/* unit_09AFED20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFED20_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
void func_09AFED20_lobby_task(char *o, u8 a1, s32 a2, u8 a3, Vec *a4, Vec *a5) {
    *(s32 *)(o + 4) = 3;
    *(s32 *)(o + 8) = 0;
    *(s32 *)(o + 0xC) = 0;
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
    *(u8 *)(o + 0x54) = a1;
    *(s32 *)(o + 0x50) = a2;
    *(u8 *)(o + 0x56) = a3;
    if (a4 != 0) {
        *(Vec *)(o + 0x40) = *a4;
    }
    if (a5 != 0) {
        *(Vec *)(o + 0x80) = *a5;
    }
}
}

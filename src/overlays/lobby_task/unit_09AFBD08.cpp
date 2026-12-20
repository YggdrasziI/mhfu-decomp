/* unit_09AFBD08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFBD08_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class (vptr at +0): only the slot numbers are known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

extern "C" {
void func_09AFBD08_lobby_task(char *o, s32 arg1) {
    PMF pm;
    *(s32 *)(o + 0x4) = 3;
    *(s32 *)(o + 0x8) = 0;
    *(s32 *)(o + 0xC) = 0;
    pm = &C::v3;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
    *(s32 *)(o + 0x34) = arg1;
}
}

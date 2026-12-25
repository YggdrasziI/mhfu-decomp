/* unit_09AFC358: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC358_lobby_task.
 */
#include "unk_village.h"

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
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);

static inline void set_next(char *o) {
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

void func_09AFC358_lobby_task(char *o) {
    if ((**(u8 **)(o + 0x34) & 1) && func_09C1C108(D_09CFB898) != 2) {
        set_next(o);
        return;
    }
    *(u16 *)(o + 0x3A) = (*(u16 *)(o + 0x3A) + 1) & 0xF;
}
}

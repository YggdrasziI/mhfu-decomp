/* unit_09A6DA80: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DA80_arcade_task.
 */
#include "unk_heap.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_save.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A5FE58_arcade_task();
};
typedef void (C::*PMF)();

struct Task {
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
    virtual s32 vfunc_38();
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C60 *D_08A62C60;
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
extern Task *D_089CC434;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A44C60 *D_09A44C60;
extern char *D_09CFBC28;

extern void func_08850FB8(Unk089CC438 *);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_08898948(Unk09A0B544 *);
extern void func_088ADE7C(Unk09A1FDDC *);
extern s32 func_088ADEAC(Unk09A1FDDC *);
extern void func_088906DC(Unk08A631A0 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_09C2B9A8(char *, u8);
extern void func_09C2B998(char *);
extern void func_09C2B278(char *);
}

static inline void set_state(char *p) {
    PMF pm = &C::func_09A5FE58_arcade_task;

    if (pm) {
        *(PMF *)(p + 4) = pm;
    }
}

/* Steps of the message window opened by func_09A6D818_arcade_task (step at +0x8D). */
extern "C" void func_09A6DA80_arcade_task(char *arg0) {
    u16 pad;

    *(s8 *)(arg0 + 0x8C) = *(s8 *)(arg0 + 0x8D);
    func_08850FB8(D_089CC438);
    pad = func_0884FB6C(D_089CC438);
    switch (*(s8 *)(arg0 + 0x8C)) {
    case 0:
        *(s8 *)(arg0 + 0x8D) = 1;
    case 1:
        if (D_08A62C60->unk74 != 0) {
            break;
        }
        if (D_09A44C60->unk970 | D_09A44C60->unk971) {
            break;
        }
        func_08898948(D_09A0B544);
        func_088ADE7C(D_09A1FDDC);
        *(s8 *)(arg0 + 0x8D) = 2;
        D_089CC438->unk6AF14 &= ~0x80;
        break;
    case 2:
        if (func_088ADEAC(D_09A1FDDC) != 0 && D_089CC434->vfunc_38() == 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            *(s8 *)(arg0 + 0x8D) = 3;
        }
        break;
    case 3:
        if (pad & 0x4000) {
            func_088906DC(D_08A631A0);
            set_state(arg0);
            *(s8 *)(arg0 + 0x8D) = 0;
            func_09C2B998(D_09CFBC28);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            func_08898748(D_09A0B540, 0x19);
        }
        break;
    }
    func_09C2B278(D_09CFBC28);
}

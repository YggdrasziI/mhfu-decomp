/* unit_09BA6AD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA6AD8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"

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
    char pad4[0x7C];
    char part80[0x3C];      /* 0x80 */
    u16 hBC;                /* 0xBC */
    char padBE[0x117];
    u8 b1D5;                /* 0x1D5 */
    u8 b1D6;                /* 0x1D6 */
    u8 b1D7;                /* 0x1D7 */
    char pad1D8[0xE];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0x228];
    u32 w410;               /* 0x410 */
    char pad414[0xD08];
    u32 w111C;              /* 0x111C */
    s32 w1120;              /* 0x1120 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A8BB90_game_task(Obj *);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern s32 func_09A8B4D0_game_task(Obj *, s32);
extern void func_09BA7C70_game_task(Obj *);

/* 1 when func_08864408 holds for a and no longer for b. */
static inline s32 in_range(Obj *o, f32 a, f32 b) {
    if ((u8)func_08864408(o->part80, 0, a) != 0 && (u8)func_08864408(o->part80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
}

void func_09BA6AD8_game_task(Obj *o, s32 mode) {
    switch (o->b1D5) {
    case 0:
        o->b1D6 = 0;
        o->b1D7 = 0;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        switch (mode) {
        case 0:
        default:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x10, 0);
            break;
        case 1:
            o->b1D5++;
            func_088D5C74(o, 0x3F2, 2, 0);
            o->w410 |= 8;
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x14, 0);
            o->w111C &= ~0x800;
            break;
        case 2:
        case 3:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 6, 0xA);
            if (mode == 3) {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x24, 0);
            } else {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x10, 0);
            }
            break;
        case 4:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 4, 0xA);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x10, 0);
            o->w111C |= 0x1000;
            break;
        }
        break;
    case 1:
        if (!(o->hBC & 1)) {
            o->b1D5++;
            func_088D5C74(o, 0x57D, 0, 0x22);
        }
        break;
    case 2:
    default:
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        } else if ((u8)func_09A8B4D0_game_task(o, 7) != 1 && is_local(o) == 1 && (u8)in_range(o, 36.0f, 80.0f) != 0) {
            func_09BA7C70_game_task(o);
            if (o->w1120 != 0 && mode != 3) {
                if (o->w1120 == 2) {
                    if (mode == 2) {
                        o->vfunc_6C(1, 0xA, 4);
                    } else {
                        func_09A8BB90_game_task(o);
                        o->vfunc_6C(1, 9, 4);
                    }
                } else if (o->w1120 == 1) {
                    if (mode == 2) {
                        o->vfunc_6C(1, 0xD, 4);
                    } else {
                        func_09A8BB90_game_task(o);
                        o->vfunc_6C(1, 0xC, 4);
                    }
                }
            }
        }
        break;
    }
}

}

/* unit_09BA50F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA50F8_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj Obj;
struct Obj {
    char pad0[0x80];
    char anim[0x10]; /* 0x80 */
    char pad90[0x2C];
    u16 hBC; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    u8 b1D6; /* 0x1D6 */
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0xE];
    u16 h1E6; /* 0x1E6 */
    char pad1E8[0xC];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x128];
    u16 h320; /* 0x320 */
    u16 h322; /* 0x322 */
    char pad324[0xF0];
    s32 w414; /* 0x414 */
    char pad418[0x50];
    s16 h468; /* 0x468 */
    char pad46A[0x16];
    u32 w480; /* 0x480 */
    char pad484[0x18];
    u16 h49C; /* 0x49C */
    char pad49E[0x170];
    s8 b60E; /* 0x60E */
    char pad60F[0xB0D];
    u32 w111C; /* 0x111C */
    s32 w1120; /* 0x1120 */
};

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, char *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern s32 func_09A8B690_game_task(Obj *, u32);
extern void func_08812F90(Unk089CBBE4 *, s32, Obj *);
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(Obj *);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
}

void func_09BA50F8_game_task(Obj *o) {
    u16 a;
    s32 d;

    switch (o->step) {
    case 0:
        o->step++;
        func_088D5C74(o, 0x57B, 6, 0);
        o->b1D6 = o->b60E + 2;
        if (o->b1D6 >= 5) {
            o->b1D6 = 5;
        }
        o->b1D7 = 0;
        o->w414 = 0;
        o->h320 = o->w1F4;
        func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xC, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->h468 = 0x3C;
        break;
    case 1:
        o->h468 = 2;
        if (func_08864348(44.0f, o->anim, 0)) {
            o->w414++;
            if (--o->b1D6 <= 0) {
                o->step++;
                func_088D5C74(o, 0x57C, 0, 0);
                o->h322 += 3;
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xF, 0);
                o->w111C &= ~0x800;
            } else if (o->w414 > 0 && o->w414 < 6 && o->b1D7 != 0) {
                if ((u8)func_09A8B690_game_task(o, 0x800000) == 1) {
                    o->w1F4 += 0x2000;
                    o->h320 = o->w1F4;
                } else if ((u8)func_09A8B690_game_task(o, 0x200000) == 1) {
                    o->w1F4 -= 0x2000;
                    o->h320 = o->w1F4;
                }
                if (o->w414 < 3) {
                    func_09A67778_game_task(o, 1, 0x11, 4);
                } else {
                    func_09A67778_game_task(o, 1, 9, 4);
                }
            }
            break;
        }
        if (is_local(o) == 1) {
            if (D_089CC438->unk6ADE4 == 1) {
                if (func_09AA5EB0_game_task(o) > 0) {
                    a = o->h49C + func_088147C8(D_089CBBE4);
                    d = (u16)(a - o->w1F4);
                    if (d + 0xC0 < 0x180) {
                        o->w1F4 = a;
                    } else if (d < 0x8000) {
                        o->w1F4 += 0xC0;
                    } else {
                        o->w1F4 -= 0xC0;
                    }
                    o->h320 = o->w1F4;
                }
            } else if (o->w480 & 0x800000) {
                o->h320 += 0xC0;
            } else if (o->w480 & 0x200000) {
                o->h320 -= 0xC0;
            }
            if (o->w1120 == 2) {
                o->b1D7++;
            }
        }
        if ((u8)func_08864348(26.0f, o->anim, 0) == 1) {
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xD, 0);
        }
        if ((u8)func_08864348(52.0f, o->anim, 0) == 1) {
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xE, 0);
        }
        break;
    case 2:
    default:
        o->h468 = 2;
        if (func_08864348(38.0f, o->anim, 0)) {
            func_08812F90(D_089CBBE4, 1, o);
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        }
        break;
    }
}

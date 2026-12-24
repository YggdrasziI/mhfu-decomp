/* unit_09BA5DA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA5DA8_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"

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
    char pad1D6[0x1E];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x128];
    u16 h320; /* 0x320 */
    char pad322[0x146];
    s16 h468; /* 0x468 */
    char pad46A[0xCB2];
    u32 w111C; /* 0x111C */
};

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, char *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern s32 func_09A8B690_game_task(Obj *, u32);
extern void func_08812F90(Unk089CBBE4 *, s32, Obj *);
extern void func_09BA6220_game_task(Obj *, s32);

static inline s32 in_frames(Obj *o, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, o->anim, 0) != 0 && (u8)func_08864408(hi, o->anim, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA5DA8_game_task(Obj *o, s32 kind) {
    switch (o->step) {
    case 0:
        o->step++;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->h468 = 0x1C;
        switch (kind) {
        case 0:
            o->step = 2;
            func_088D5C74(o, 0x583, 0, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x20, 0);
            o->w111C &= ~0x800;
            break;
        case 1:
        default:
            func_088D5C74(o, 0x585, 0, 0);
            if ((u8)func_09A8B690_game_task(o, 0x800000) == 1) {
                o->h320 = o->w1F4 + 0x1555;
            } else if ((u8)func_09A8B690_game_task(o, 0x200000) == 1) {
                o->h320 = o->w1F4 - 0x1555;
            }
            break;
        }
        break;
    case 1:
        if (!(o->hBC & 1)) {
            o->step++;
            func_088D5C74(o, 0x583, 0, 0x20);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x20, 0);
        }
        break;
    case 2:
    default:
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if ((u8)func_08864348(40.0f, o->anim, 0) == 1) {
            func_08812F90(D_089CBBE4, 1, o);
        }
        if ((u8)in_frames(o, 102.0f, 132.0f)) {
            func_09BA6220_game_task(o, 0);
        }
        break;
    }
}

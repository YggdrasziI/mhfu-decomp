/* unit_09BA78D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA78D8_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0x80];
    char part80[0x3C];      /* 0x80 */
    u16 hBC;                /* 0xBC */
    char padBE[0x117];
    u8 b1D5;                /* 0x1D5 */
    char pad1D6[0x292];
    s16 h468;               /* 0x468 */
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern void func_09BA7C70_game_task(Obj *);

/* 1 when func_08864408 holds for a and no longer for b. */
static inline s32 in_range(Obj *o, f32 a, f32 b) {
    if ((u8)func_08864408(o->part80, 0, a) != 0 && (u8)func_08864408(o->part80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

void func_09BA78D8_game_task(Obj *o) {
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        func_088D5C74(o, 0x584, 2, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->h468 = 0x3C;
        func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x1F, 0);
        break;
    case 1:
    default:
        if (!(o->hBC & 1)) {
            o->h468 = 0;
            func_09A677F8_game_task(o, 0, 6, 0);
        } else if ((u8)in_range(o, 72.0f, 102.0f) != 0) {
            func_09BA7C70_game_task(o);
        }
        break;
    }
}

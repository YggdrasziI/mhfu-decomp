/* unit_09A9B318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B318_lobby_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

typedef struct {
    s32 step;         /* 0x00 */
    s32 event;        /* 0x04 */
    char unk8[0x34];
    s16 message;      /* 0x3C */
} Talk;

extern Unk089CC438 *D_089CC438;
extern s32 D_09CFB798;
extern char *D_09B0FF98_lobby_task;
extern void func_09A639E0_lobby_task(char *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080(s32, u16);
extern void func_09A95FB8_lobby_task(Talk *, s32);

void func_09A9B318_lobby_task(Talk *p) {
    if (func_09C19080(D_09CFB798, 1) == 1 && func_0884FB38(D_089CC438, 0x1C) == 0) {
        func_09A95FB8_lobby_task(p, 0x1E);
    } else if (func_0884FB38(D_089CC438, 0x1C) == 1) {
        func_09A639E0_lobby_task(D_09B0FF98_lobby_task);
        p->step = 0x23;
    }
}

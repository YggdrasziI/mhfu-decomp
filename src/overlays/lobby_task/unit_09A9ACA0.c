/* unit_09A9ACA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9ACA0_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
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
extern s8 *D_09B23698_lobby_task;
extern void func_09A7E5D8_lobby_task(s8 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(s32, u16);
extern void func_09A95FB8_lobby_task(Talk *, s32);

void func_09A9ACA0_lobby_task(Talk *p) {
    if (func_0884FB38(D_089CC438, 0x2B) == 0) {
        func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
        p->step = 3;
    } else if (func_09C19580(D_09CFB798, 0x5A) == 1 && func_0884FB38(D_089CC438, 0x23) == 0) {
        func_09A95FB8_lobby_task(p, 0x1F);
    } else if (func_09C19580(D_09CFB798, 0x12) == 1 && func_0884FB38(D_089CC438, 0x24) == 0) {
        func_09A95FB8_lobby_task(p, 0x20);
    } else if (func_09C19580(D_09CFB798, 0x5B) == 1 && func_0884FB38(D_089CC438, 0x2D) == 0) {
        func_09A95FB8_lobby_task(p, 0x21);
    } else {
        func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
        p->step = 3;
    }
}

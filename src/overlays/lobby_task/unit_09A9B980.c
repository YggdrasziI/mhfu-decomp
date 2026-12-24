/* unit_09A9B980: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B980_lobby_task.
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
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(s32, u16);
extern void func_09A95FB8_lobby_task(Talk *, s32);

void func_09A9B980_lobby_task(Talk *p) {
    if ((func_09C19580(D_09CFB798, 0x24) == 1 || func_09C19580(D_09CFB798, 0x65) == 1 || func_0884FB38(D_089CC438, 0xEF) == 1) && func_0884FB38(D_089CC438, 0xDB) == 0) {
        func_09A95FB8_lobby_task(p, 0x17);
    } else if (func_0884FB38(D_089CC438, 1) == 0) {
        func_09A95FB8_lobby_task(p, 0x16);
    }
}

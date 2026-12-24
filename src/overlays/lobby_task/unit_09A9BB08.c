/* unit_09A9BB08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9BB08_lobby_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct {
    s32 step;         /* 0x00 */
    s32 event;        /* 0x04 */
    char unk8[0x34];
    s16 message;      /* 0x3C */
} Talk;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A95FB8_lobby_task(Talk *, s32);

void func_09A9BB08_lobby_task(Talk *p) {
    if (func_0884FB38(D_089CC438, 3) == 0) {
        func_09A95FB8_lobby_task(p, 0x18);
    }
}

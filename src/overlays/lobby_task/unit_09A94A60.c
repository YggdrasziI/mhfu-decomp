/* unit_09A94A60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94A60_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Input of the first list (7 rows): 0 chosen, 3 cancelled, 2 otherwise. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk08A62D8C *D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A94A60_lobby_task(Unk09B22D70_12C5C *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        if (arg0->unk2 < arg0->unk5) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 0;
        }
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        return 2;
    }
    if (pad & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 3;
    }
    arg0->unk2 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, arg0->unk2, 7);
    return 2;
}

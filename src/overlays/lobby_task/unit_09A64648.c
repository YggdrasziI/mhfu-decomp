/* unit_09A64648: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64648_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* First list of the menu: 0 confirm, 3 cancel, 2 moves the cursor +0x3. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A64648_lobby_task(Unk09B22D70_DAE0 *arg0) {
    s8 *obj = (s8 *)arg0;
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    obj[3] = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, obj[3], obj[2]);
    return 2;
}

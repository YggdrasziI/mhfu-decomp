/* unit_09A6F278: 0x09A6F278-0x09A6F2E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F278_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09A6F278_game_task: returns 0 when the halfword at +0x6AF0E of
 * D_089CC438 equals func_088564F8(D_089CC438), else forwards both
 * arguments to func_09A6F168_game_task. */

typedef unsigned short u16;
typedef unsigned char u8;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_088564F8(Unk089CC438 *);
extern u8 func_09A6F168_game_task(UnkObj_A *, u8);

u8 func_09A6F278_game_task(UnkObj_A *arg0, u8 arg1) {
    u16 id = D_089CC438->unk6AF0E;
    if (id == func_088564F8(D_089CC438)) {
        return 0;
    }
    return func_09A6F168_game_task(arg0, arg1);
}

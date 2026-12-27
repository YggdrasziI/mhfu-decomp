/* unit_09A5FAB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FAB8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09B02BD0 D_09B02BD0_lobby_task[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09A5FB78_lobby_task(Unk09B22D70_12B10 *, Unk09A5FB78_1 *);

u8 func_09A5FAB8_lobby_task(Unk09B22D70_12B10 *arg0, s32 arg1) {
    Unk09B02BD0 *page;
    Unk09A5FB78_1 *e;
    s32 i;

    page = &D_09B02BD0_lobby_task[arg1];
    for (i = 0; i < page->unk4; i++) {
        e = &page->unk0[i];
        if (func_09A5FB78_lobby_task(arg0, e) == 1) {
            if (func_0884FB38(D_089CC438, e->unkA) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

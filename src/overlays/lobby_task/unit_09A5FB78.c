/* unit_09A5FB78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FB78_lobby_task.
 */

#include "unk_types_lobby_task.h"
#include "unk_lobby_parts.h"
#include "unk_village.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09C19080(Unk09CFB798 *, u16);

u8 func_09A5FB78_lobby_task(Unk09B22D70_12B10 *arg0, Unk09A5FB78_1 *arg1) {
    switch (arg1->unkC) {
    case 0:
        return 1;
    case 1:
        return func_09C19080(D_09CFB798_game_sub, arg1->unk8);
    default:
        return 1;
    }
}

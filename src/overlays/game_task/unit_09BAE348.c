/* unit_09BAE348: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAE348_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

s32 func_09BAE348_game_task(Unk09A652A0 *p, s16 n) {
    switch (p->unk1E8) {
    case 7:
        return p->unk1140 >= n;
    }
    return 0;
}

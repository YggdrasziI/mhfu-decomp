/* unit_09BA2D28: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA2D28_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;




s32 func_09BA2D28_game_task(Unk09A652A0 *p) {
    if (p->unk1120 == 3) {
        return 2;
    }
    if (p->unk1120 == 1) {
        return 1;
    }
    if (p->unk1120 == 2) {
        return 4;
    }
    return 0xFF;
}

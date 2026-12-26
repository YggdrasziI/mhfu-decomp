/* unit_09BB0DA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0DA8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 D_089B7E18[][3];
extern s32 func_088D1CA8(UnkObj_A *);

s32 func_09BB0DA8_game_task(UnkObj_A *o) {
    u8 n = func_088D1CA8(o);

    if (n > 0) {
        n--;
    }
    return D_089B7E18[*(u8 *)((char *)o + 0x5F5)][n];
}

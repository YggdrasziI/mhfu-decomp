/* unit_09A92EF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92EF8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Whether one of the three open records has its 0xB0 halfword clear. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern u8 func_09A91D10_lobby_task(Unk09B22D70_12BB0 *, u8);

s32 func_09A92EF8_lobby_task(Unk09B22D70_12BB0 *arg0) {
    s32 i;
    char *rec = (char *)&D_089CC438->unk4A0.unk69D98;

    for (i = 0; i < 3; i++, rec += 0x28) {
        if (func_09A91D10_lobby_task(arg0, i) == 1) {
            if (*(u16 *)(rec + 0xB0) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

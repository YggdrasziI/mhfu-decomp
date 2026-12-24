/* unit_09B9A838: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A838_game_task.
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk089CC438 *D_089CC438;
extern f32 func_088526F8(Unk089CC438 *);

void func_09B9A838_game_task(char *o, char *e)
{
    *(u16 *)(e + 0x52) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(e + 0x58) = 0x71C;
    if (func_088900C4(D_08A631A0, 1) & 1) {
        *(s16 *)(e + 0x58) = -*(s16 *)(e + 0x58);
    }
    *(f32 *)(e + 0x10) = *(f32 *)(e + 0x40) * (40.0f * func_088526F8(D_089CC438));
    *(f32 *)(e + 0x14) = *(f32 *)(e + 0x40) * (40.0f * func_088526F8(D_089CC438));
    *(f32 *)(e + 0x18) = *(f32 *)(e + 0x40) * (40.0f * func_088526F8(D_089CC438));
}

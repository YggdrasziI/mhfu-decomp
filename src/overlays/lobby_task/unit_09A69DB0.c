/* unit_09A69DB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69DB0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Returns 1 when nothing changed since func_09A69D30_lobby_task: flag b21 clear,
 * same byte at +0x69935, same record ids, and order[] still the identity. */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

u8 func_09A69DB0_lobby_task(Unk09B22D70_DA88 *o)
{
    s32 i;

    if (o->unk21 != 0) {
        return 0;
    }
    if (o->unk11 != D_089CC438->unk4A0.unk69254.unk241) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        if (o->unk1C[i] != -1) {
            if (o->unk1C[i] != D_089CC438->unk4A0.unk69254.unk8[(s8)i].unk0) {
                return 0;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        if (o->unkC[i] == -1) {
            break;
        }
        if (o->unkC[i] != i) {
            return 0;
        }
    }
    return 1;
}

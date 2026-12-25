/* unit_09BB0E30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0E30_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

s32 func_09BB0E30_game_task(Unk09A652A0 *o) {
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 0) {
        return 0;
    }
    if (o->unk298 != 1) {
        return 0;
    }
    switch (o->unk299) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x24:
    case 0x27:
        if (o->unk1D6 == 0) {
            return 1;
        }
        return 2;
    }
    return 0;
}

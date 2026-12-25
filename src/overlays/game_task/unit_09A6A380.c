/* unit_09A6A380: 0x09A6A380-0x09A6A498, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A380_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09A6A1D0_game_task(UnkObj_A *, s16);

void func_09A6A380_game_task(UnkObj_A *o, s32 arg)
{
    Unk089CC438 *g = D_089CC438;
    u16 flags;
    u16 f;
    s16 v;

    if ((s32)(o->unk1E6 == g->unk28) != 0) {
        flags = g->unk1C;
        if (flags & 1) {
            v = arg;
            f = flags >> 1;
            if (v < 0) {
                if (v == -1) {
                    if (func_088D6A1C((UnkObj_A *)(char *)o, 0xA8) == 1 && (f & 1)) {
                        return;
                    }
                } else {
                    if (func_088D6A1C((UnkObj_A *)(char *)o, 0xA8) == 1) {
                        v /= 2;
                    }
                }
                if (func_088D6A1C((UnkObj_A *)(char *)o, 0xA9) == 1 && f % 5 == 0) {
                    v *= 2;
                }
            }
            func_09A6A1D0_game_task((UnkObj_A *)(char *)o, v);
        }
    }
}

/* unit_09A8BA20: 0x09A8BA20-0x09A8BAE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8BA20_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

s32 func_09A8BA20_game_task(UnkObj_A *p) {
    u8 c;
    u8 d;

    if ((s32)((*(s32 *)((char *)p + 4) & 4) != 0) == 1) {
        return 0;
    }
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        return 0;
    }
    if ((s32)((p->unk410 & 8) != 0) == 1) {
        c = p->unk1E8;
        if (c == 1 || c == 5) {
            if (p->unk298 == 0) {
                d = p->unk299;
                switch (d) {
                case 0x17:
                case 4:
                    goto zero;
                }
            }
            if ((u32)(p->unk324 - 0x58E) < 2) {
zero:
                return 0;
            }
        }
    }
    return 1;
}

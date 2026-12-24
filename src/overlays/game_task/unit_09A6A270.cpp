/* unit_09A6A270: 0x09A6A270-0x09A6A380, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A270_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09A6A1D0_game_task(UnkObj_A *, s16);
}

static inline bool is_own(char *obj) {
    return *(u16 *)(obj + 0x1E6) == D_089CC438->unk28;
}

extern "C" void func_09A6A270_game_task(char *obj, s32 arg1)
{
    if (is_own(obj) != 0) {
        s16 v = arg1;
        if (v < 0) {
            if (v == -1) {
                if ((u8)func_088D6A1C((UnkObj_A *)obj, 0xA8) == 1 && (D_089CC438->unk1C & 1)) {
                    return;
                }
            } else if ((u8)func_088D6A1C((UnkObj_A *)obj, 0xA8) == 1) {
                v /= 2;
            }
            if ((u8)func_088D6A1C((UnkObj_A *)obj, 0xA9) == 1 && D_089CC438->unk1C % 5 == 0) {
                v *= 2;
            }
        }
        func_09A6A1D0_game_task((UnkObj_A *)obj, v);
    }
}

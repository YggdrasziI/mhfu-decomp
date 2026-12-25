/* unit_09A8B798: 0x09A8B798-0x09A8B888, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B798_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern u16 func_088147C8(Unk089CBBE4 *);

s32 func_09A8B798_game_task(Unk09A652A0 *arg0, s32 arg1) {
    u16 a;

    if (*(u32 *)&arg0->unk480 & 0xF00000) {
        a = arg0->unk49C + 0x4000;
        if (D_089CC438->unk6ADE4 == 1) {
            a = a - (arg0->unk1F4 - 0x4000 - func_088147C8(D_089CBBE4));
        }
        if (a < 0x5C72) {
            if (arg1 == 2) {
                return 1;
            }
        } else if (a < 0xA38E) {
            if (arg1 == 0) {
                return 1;
            }
        } else {
            if (arg1 == 1) {
                return 1;
            }
        }
    }
    return 0;
}

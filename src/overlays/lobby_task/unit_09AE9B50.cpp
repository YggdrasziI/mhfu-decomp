/* unit_09AE9B50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9B50_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;

/* Takes off one worn piece. */
s32 Unk09B22D70_A888::func_09AE9B50_lobby_task(s32 slot) {
    Unk089CC438_4A0 *g = &D_089CC438->unk4A0;

    switch (slot) {
    case 0:
        g->unk4020[1] = 0xFFFF;
        break;
    case 1:
        g->unk4020[2] = 0xFFFF;
        break;
    case 2:
        g->unk4020[3] = 0xFFFF;
        break;
    case 3:
        g->unk4020[4] = 0xFFFF;
        break;
    case 4:
        g->unk4020[5] = 0xFFFF;
        break;
    case 5:
    case 6:
        return 0;
    default:
        return 0;
    }
    return 1;
}

}

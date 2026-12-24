/* unit_09AE9B50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9B50_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

/* Takes off one worn piece. */
s32 func_09AE9B50_lobby_task(char *self, s32 slot) {
    char *g = (char *)D_089CC438 + 0x4A0;

    switch (slot) {
    case 0:
        *(u16 *)(g + 0x4022) = 0xFFFF;
        break;
    case 1:
        *(u16 *)(g + 0x4024) = 0xFFFF;
        break;
    case 2:
        *(u16 *)(g + 0x4026) = 0xFFFF;
        break;
    case 3:
        *(u16 *)(g + 0x4028) = 0xFFFF;
        break;
    case 4:
        *(u16 *)(g + 0x402A) = 0xFFFF;
        break;
    case 5:
    case 6:
        return 0;
    default:
        return 0;
    }
    return 1;
}

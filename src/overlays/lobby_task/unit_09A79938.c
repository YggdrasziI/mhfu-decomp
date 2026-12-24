/* unit_09A79938: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79938_lobby_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern s32 func_0884FB38(Unk089CC438 *, s32);

void func_09A79938_lobby_task(char *arg0) {
    *(s32 *)(arg0 + 0x0) = 0;
    *(s32 *)(arg0 + 0x4) = 0;
    *(s8 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s16 *)(arg0 + 0x18) = 0;
    *(s16 *)(arg0 + 0x1A) = 0;
    if ((u8)func_0884FB38(D_089CC438, 0x1AB) == 1) {
        *(s8 *)(arg0 + 0x1C) = 1;
    } else if ((u8)func_0884FB38(D_089CC438, 0x1AC) == 1) {
        *(s8 *)(arg0 + 0x1C) = 2;
    } else {
        *(s8 *)(arg0 + 0x1C) = 0;
    }
    *(s8 *)(arg0 + 0x1D) = 0;
    *(s8 *)(arg0 + 0x1E) = -1;
    *(s8 *)(arg0 + 0x1F) = 0;
    *(s16 *)(arg0 + 0x28) = 0;
    *(s8 *)(arg0 + 0x12D98) = 0;
    *(s8 *)(arg0 + 0x10) = 0;
    *(s8 *)(arg0 + 0x14) = 0;
    *(s8 *)(arg0 + 0x11) = 0;
    *(s8 *)(arg0 + 0x15) = 0;
    *(s8 *)(arg0 + 0x12) = 0;
    *(s8 *)(arg0 + 0x16) = 0;
    *(s8 *)(arg0 + 0x13) = 0;
    *(s8 *)(arg0 + 0x17) = 0;
    *(s32 *)(arg0 + 0x12D8C) = 0;
    *(s8 *)(arg0 + 0x12D90) = 0;
    *(s8 *)(arg0 + 0x12D91) = 0;
    *(s8 *)(arg0 + 0x12D93) = 0;
    *(s8 *)(arg0 + 0x12D92) = 0;
    *(u16 *)(arg0 + 0x12D96) = 0xFFFF;
    *(u16 *)(arg0 + 0x12D94) = 0xFFFF;
    *(s8 *)(arg0 + 0x12D99) = 0;
}

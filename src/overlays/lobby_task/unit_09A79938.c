/* unit_09A79938: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79938_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern s32 func_0884FB38(Unk089CC438 *, s32);

void func_09A79938_lobby_task(Unk09B22D70 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    *(s32 *)&arg0->unkC = 0;
    arg0->unk18 = 0;
    arg0->unk1A = 0;
    if ((u8)func_0884FB38(D_089CC438, 0x1AB) == 1) {
        arg0->unk1C = 1;
    } else if ((u8)func_0884FB38(D_089CC438, 0x1AC) == 1) {
        arg0->unk1C = 2;
    } else {
        arg0->unk1C = 0;
    }
    arg0->unk1D = 0;
    arg0->unk1E = -1;
    arg0->unk1F = 0;
    arg0->unk28 = 0;
    arg0->unk12D98 = 0;
    arg0->unk10[0] = 0;
    arg0->unk14[0] = 0;
    arg0->unk10[1] = 0;
    arg0->unk14[1] = 0;
    arg0->unk10[2] = 0;
    arg0->unk14[2] = 0;
    arg0->unk10[3] = 0;
    arg0->unk14[3] = 0;
    arg0->unk12D8C = 0;
    arg0->unk12D90 = 0;
    arg0->unk12D91 = 0;
    arg0->unk12D93 = 0;
    arg0->unk12D92 = 0;
    arg0->unk12D96 = 0xFFFF;
    arg0->unk12D94 = 0xFFFF;
    arg0->unk12D99 = 0;
}

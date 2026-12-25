/* unit_09A69088: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69088_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_08823E18(Unk089CBBEC *, s32);

void func_09A69088_lobby_task(Unk09B22D70_DA88 *p) {
    if ((u8)func_08823E18(D_089CBBEC, 0) == 0) {
        D_089CC438->unk4A0.unk69254.unk238 = 0;
        p->unk0 = 2;
        p->unk1 = 0;
    }
}

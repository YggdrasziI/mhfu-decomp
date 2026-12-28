/* unit_09A603A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A603A8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern void func_0881C68C(Unk089CBBEC *, Unk0881C68C_1 *, u16, u8);

void func_09A603A8_lobby_task(Unk09B22D70_12B10 *arg0) {
    arg0->unk14.unk4 = 0;
    arg0->unk14.unk7 = 0;
    arg0->unk14.unk8 = 0;
    func_0881C68C(D_089CBBEC, &arg0->unk14, 0, 1);
    arg0->unk12 = 3;
    arg0->unk2A = 0;
    arg0->unk30 = D_089CC438->unk4A0.unk1C;
    arg0->unk2E = 0;
    arg0->unk38 = 0;
    *(s32 *)&arg0->unk34 = 0;
}

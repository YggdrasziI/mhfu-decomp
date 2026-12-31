/* unit_08834400: 0x08834400-0x0883448C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_0883448C(Unk089CBBEC *);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, unsigned char);

void func_08834400(Unk089CBBEC *arg0) {
    if (D_09B22D70_lobby_task->unk0 != 0xC) {
        D_089CC438->unk10 = 1;
        D_09B22D70_lobby_task->unk0 = 0xC;
        func_0883448C(arg0);
        arg0->unk111D = 1;
        arg0->unk111E = 0;
        func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
    }
}

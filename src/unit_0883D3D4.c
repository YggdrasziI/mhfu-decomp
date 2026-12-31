/* unit_0883D3D4: 0x0883D3D4-0x0883D40C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_lobby.h"
#include "unk_ui.h"

typedef int s32;

extern Unk09B22D70 *D_09B22D70_lobby_task;

/* The argument is unused; callers pass one (src/unit_0883D0EC.c). */
s32 func_0883D3D4(Unk089CBBEC *arg0) {
    s32 x = D_09B22D70_lobby_task->unk0;

    if (x == 0 || x == 0x16 || x == 8) {
        return 1;
    }
    return 0;
}

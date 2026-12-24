/* unit_09AACDA0: 0x09AACDA0-0x09AACE80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACDA0_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"

/* func_09AACDA0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

void func_09AACDA0_game_task(char *p, s32 n, s32 flag) {
    s16 v;

    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0) {
        return;
    }
    *(s16 *)(p + 0x41E) = *(s16 *)(p + 0x41E) + n;
    if (*(s16 *)(p + 0x41E) <= 0) {
        *(s16 *)(p + 0x41E) = 1;
    }
    if (*(s16 *)(p + 0x41E) > 150) {
        *(s16 *)(p + 0x41E) = 150;
    }
    if (*(s16 *)(p + 0x41E) < *(s16 *)(p + 0x2E4)) {
        v = *(s16 *)(p + 0x41E);
        *(s16 *)(p + 0x2E4) = v;
        D_089CBBEC->unk560 = v;
    }
    if (*(s16 *)(p + 0x41E) < *(s16 *)(p + 0x41C)) {
        *(s16 *)(p + 0x41C) = *(s16 *)(p + 0x41E);
    }
    if ((u8)flag != 0) {
        return;
    }
    *(s16 *)(p + 0x1142) = *(s16 *)(p + 0x1142) + n;
    if (*(s16 *)(p + 0x1142) <= 0) {
        *(s16 *)(p + 0x1142) = 1;
    }
    if (*(s16 *)(p + 0x1142) > 150) {
        *(s16 *)(p + 0x1142) = 150;
    }
}

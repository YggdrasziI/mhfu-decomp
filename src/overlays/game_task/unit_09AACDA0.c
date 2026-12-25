/* unit_09AACDA0: 0x09AACDA0-0x09AACE80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACDA0_game_task.
 */
#include "unk_objects.h"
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

void func_09AACDA0_game_task(Unk09A652A0 *p, s32 n, s32 flag) {
    s16 v;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        return;
    }
    p->unk41E = p->unk41E + n;
    if (p->unk41E <= 0) {
        p->unk41E = 1;
    }
    if (p->unk41E > 150) {
        p->unk41E = 150;
    }
    if (p->unk41E < p->unk2E4) {
        v = p->unk41E;
        p->unk2E4 = v;
        D_089CBBEC->unk560 = v;
    }
    if (p->unk41E < p->unk41C) {
        p->unk41C = p->unk41E;
    }
    if ((u8)flag != 0) {
        return;
    }
    p->unk1142 = p->unk1142 + n;
    if (p->unk1142 <= 0) {
        p->unk1142 = 1;
    }
    if (p->unk1142 > 150) {
        p->unk1142 = 150;
    }
}

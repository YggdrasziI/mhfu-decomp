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

/* func_09AACDA0_game_task */
void Unk09A652A0::vfunc_80(s16 n, int flag) {
    s16 v;

    if ((s32)(this->unk1E6 == D_089CC438->unk28) == 0) {
        return;
    }
    this->unk41E += n;
    if (this->unk41E <= 0) {
        this->unk41E = 1;
    }
    if (this->unk41E > 150) {
        this->unk41E = 150;
    }
    if (this->unk41E < this->unk2E4) {
        v = this->unk41E;
        this->unk2E4 = v;
        D_089CBBEC->unk560 = v;
    }
    if (this->unk41E < this->unk41C) {
        this->unk41C = this->unk41E;
    }
    if ((u8)flag != 0) {
        return;
    }
    this->unk1142 += n;
    if (this->unk1142 <= 0) {
        this->unk1142 = 1;
    }
    if (this->unk1142 > 150) {
        this->unk1142 = 150;
    }
}

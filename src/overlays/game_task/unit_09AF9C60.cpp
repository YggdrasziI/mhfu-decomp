/* unit_09AF9C60: 0x09AF9C60-0x09AF9CB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9C60_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF9C60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

extern "C" {
extern void func_09AF9CF8_game_task(Unk09AC46B0 *p);
extern void func_09AFABD8_game_task(Unk09AC46B0 *p);
}

void Unk089BC464::func_09AF9C60_game_task() {
    this->unk35E = 0x63;
    this->unk2BA = 0x63;
    func_09AF9CF8_game_task(this);
    if (this->unk4B7 != 0) {
        func_09AF9CF8_game_task(this);
        this->unk4B7 = 0;
    }
    func_09AFABD8_game_task(this);
}

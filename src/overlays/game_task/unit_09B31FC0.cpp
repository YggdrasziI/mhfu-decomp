/* unit_09B31FC0: 0x09B31FC0-0x09B320E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31FC0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B31FC0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

u32 Unk089BCC44::func_09B31FC0_game_task() {
    f32 s = 1.0f;
    f32 d;

    if (this->unk298 == 2) {
        switch (this->unk299) {
        case 8:
        case 9:
            d = this->unk200.y - this->unk2CC;
            if (d < 2000.0f) {
                s = 1.0f;
            } else if (d < 3500.0f) {
                s = 1.0f - (d - 2000.0f) / 1500.0f;
            } else {
                s = 0.0f;
            }
            break;
        case 11:
            s = 0.0f;
            break;
        }
    }
    return (u32)(s * (f32)(u32)this->unk230);
}

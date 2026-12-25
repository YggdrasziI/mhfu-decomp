/* unit_09ADAFD8: 0x09ADAFD8-0x09ADB168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADAFD8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09ADAFD8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
}

/* Sets byte 3 of the 16-byte entries of the table at o + 0x58 listed by
 * entry id of the block at o + 0x50 to the byte at o + 0x230 (names are
 * hypotheses). Speed setting (loop unrolled by 8).
 */
void Unk089BC074::func_09ADAFD8_game_task(s16 id) {
    s32 n;
    u8 *idx;
    s32 i;
    u8 *e;

    n = (u8)func_08862748(this->unk50.unk0, id);
    idx = func_08862768(this->unk50.unk0, id, 0);
    for (i = 0; i < n; i++) {
        e = ((u8 *)this->unk50.unk8) + (*idx++ << 4);
        e[3] = this->unk230;
    }
}

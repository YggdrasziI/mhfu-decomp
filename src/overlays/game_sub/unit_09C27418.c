/* unit_09C27418: 0x09C27418-0x09C27528, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27418_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C27418: 0x09C27418-0x09C27528, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27418_game_sub.
 */

/* func_09C27418_game_sub: returns 1 when the record at arg0 differs from
 * the state kept at D_089CC438 + 0x6A19C / + 0x69BEC (three 0x70-byte
 * entries compared at 0x4E (0x12 bytes) and 0x60 (0x10 bytes)), 0 otherwise. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 memcmp(void *, void *, s32);

s32 func_09C27418_game_sub(Unk09CFBBC8 *arg0)
{
    u32 i;
    char *e;

    if (arg0->unk1E3 != D_089CC438->unk4A0.unk69CFC) {
        return 1;
    }
    if (arg0->unk306 != 0) {
        return 1;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->unk1E0[i] != *(u8 *)((char *)D_089CC438 + i + 0x6A19D)) {
            return 1;
        }
        e = (char *)&D_089CC438->unk4A0.unk6974C[i];
        if (memcmp(e + 0x4E, &arg0->unk0[i].unk4E, 0x12) != 0) {
            return 1;
        }
        if (memcmp(e + 0x60, &arg0->unk0[i].unk60, 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}

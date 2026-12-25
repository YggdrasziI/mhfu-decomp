/* unit_09C1F3D8: 0x09C1F3D8-0x09C1F498, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F3D8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1F3D8_game_sub: finds the last record (of func_09C1F2A0_game_sub(a0)
 * records of 0x70 bytes at D_089CC438 + 0x696F4) whose byte +8 is 3, scanning
 * down to index 0, then calls func_09C1C260_game_sub on it with bit 1, and
 * also with bit 0 when the byte flag a1 is 1. */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1F2A0_game_sub(Unk09CFB898 *);
extern void func_09C1C260_game_sub(Unk09CFB898 *, s32, s32);

void func_09C1F3D8_game_sub(Unk09CFB898 *a0, s32 a1)
{
    char *base = (char *)&D_089CC438->unk4A0.unk69254;
    s32 i;
    char *p;

    i = func_09C1F2A0_game_sub(a0) - 1;
    if (i > 0) {
        p = base + i * 0x70;
        do {
            if (p[8] == 3) {
                break;
            }
            i--;
            p -= 0x70;
        } while (i > 0);
    }
    func_09C1C260_game_sub(a0, i, 1);
    if ((u8)a1 == 1) {
        func_09C1C260_game_sub(a0, i, 0);
    }
}

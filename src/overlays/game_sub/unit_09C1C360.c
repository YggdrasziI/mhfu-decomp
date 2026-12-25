/* unit_09C1C360: 0x09C1C360-0x09C1C3D8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C360_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* unit_09C1C360: 0x09C1C360-0x09C1C3D4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C360_game_sub.
 */

/* func_09C1C360_game_sub: returns whether bit `bit` is set in the signed byte
 * at offset 0x6970A of the 0x70-byte record idx of D_089CC438, when idx is
 * below the count from func_09C1B600_game_sub; else 0.
 * The global is read through a volatile pointer so that its load is
 * scheduled before the record offset (as in the original). */
typedef signed int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);

s32 func_09C1C360_game_sub(Unk09CFB898 *p, s32 idx, s32 bit) {
    s8 b;
    char *g;

    if (idx >= func_09C1B600_game_sub(p)) {
        return 0;
    }
    g = (char *)*(Unk089CC438 * volatile *)&D_089CC438;
    b = *(s8 *)((char *)(idx * 0x70) + (s32)g + 0x6970A);
    return (b & (1 << bit)) != 0;
}

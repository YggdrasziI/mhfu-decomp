/* unit_088DE6A0: 0x088DE6A0-0x088DE6EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_files.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_088DE6A0(s32 arg0, s32 arg1, Unk09A4F0D0 *arg2) {
    if (arg1 != 4) {
        return 0;
    }
    D_089CC438->unk2A = (u8) (D_089CC438->unk2A & 0xF0);
    *(s8 *)((char *)D_089CC438 + 0x6AF0C) = 1;
    arg2->unk215 = 1;
    return 0;
}

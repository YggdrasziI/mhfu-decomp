/* unit_0884FB6C: 0x0884FB6C-0x0884FBA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62C60 *D_08A62C60;
extern s32 D_08A62C6C;
extern s32 D_08A62C74;

u16 func_0884FB6C(Unk089CC438 *arg0) {
    u16 var_v0;

    var_v0 = 0;
    if (D_08A62C60->unk74 == 0) {
        var_v0 = ((D_08A62C74 & 0xF0) | D_08A62C6C) & 0xFFFF;
    }
    return var_v0;
}

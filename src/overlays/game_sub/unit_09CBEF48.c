/* unit_09CBEF48: 0x09CBEF48-0x09CBEFA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBEF48_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

/* func_09CBEF48_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies two floats (offsets 0x200 and 0x208) of the record returned by
 * func_088DCEBC for the current entry into arg0 + 0x40 / 0x48, clears
 * arg0 + 0x44 and increments the halfword at arg0 + 0x50.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09CBEF48_game_sub(Unk089BE1D0 *arg0) {
    Unk088CE05C *e;

    e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    *(f32 *)((char *)arg0 + 0x40) = e->unk200.x;
    *(s32 *)((char *)arg0 + 0x44) = 0;
    *(f32 *)((char *)arg0 + 0x48) = e->unk200.z;
    *(u16 *)((char *)arg0 + 0x50) += 1;
}

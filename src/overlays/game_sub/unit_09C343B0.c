/* unit_09C343B0: 0x09C343B0-0x09C343F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C343B0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C343B0_game_sub: searches the 6-byte records of D_09CD36F0_game_sub
 * (ended by a zero id) for `id`; returns the record or 0. The first argument
 * is unused. */

#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 id;
    u16 a;
    u16 b;
} Rec;

extern Rec D_09CD36F0_game_sub[];

Rec *func_09C343B0_game_sub(Unk09D19760 *unused, u16 id)
{
    Rec *p = D_09CD36F0_game_sub;
    u16 cur;

    for (cur = p->id; cur != 0; cur = p->id) {
        if (cur == id) {
            return p;
        }
        p++;
    }
    return 0;
}

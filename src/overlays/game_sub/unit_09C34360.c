/* unit_09C34360: 0x09C34360-0x09C343B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34360_game_sub.
 */
#include "unk_nodes.h"

/* func_09C34360_game_sub: searches the 37-entry table D_09CD3438_game_sub
 * (12-byte records keyed by their first halfword) for the record whose key
 * is id; returns its address, or 0 if none. */

typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 id;
    char pad[10];
} Rec;

extern Rec D_09CD3438_game_sub[];

Rec *func_09C34360_game_sub(Unk09D19760 *self, u16 id) {
    s32 i;
    Rec *p;

    i = 0;
    p = D_09CD3438_game_sub;

    do {
        if (id == p->id) {
            return &D_09CD3438_game_sub[i];
        }
        i++;
        p++;
    } while (i < 37);
    return 0;
}

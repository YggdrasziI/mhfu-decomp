/* unit_09CA6828: 0x09CA6828-0x09CA6868, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6828_game_sub.
 */

/* func_09CA6828_game_sub (game_sub.ovl, ULES01213)
 *
 * Returns 1 when bit 1 of the object flags is clear and the owner byte
 * at +0x1D7 differs from 3, else 0. Field names are hypotheses.
 * Matching notes: #pragma opt_rebuildconditionals off, with the inner
 * test written `if (x == 3) return 0; return 1;` (bnel with the 1 in
 * the slot).
 */
#include "unk_nodes.h"
#include "unk_lists.h"

#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef int s32;

typedef struct Owner {
    char pad0[0x1D7];
    u8 b1D7; /* 0x1D7 */
} Owner;

static inline bool is_flag2(Unk09D19760_19030_0 *o) {
    return (o->unk48 & 2) != 0;
}

static inline bool is_clear(Unk09D19760_19030_0 *o) {
    return !is_flag2(o);
}

s32 Unk089BDFD0::func_09CA6828_game_sub()
{
    if (is_clear(this) != 0) {
        if (((Owner *)this->unkC)->b1D7 == 3) {
            return 0;
        }
        return 1;
    }
    return 0;
}

/* unit_09CBAAF0: 0x09CBAAF0-0x09CBAB30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBAAF0_game_sub.
 */

/* func_09CBAAF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Advances two u16 counters at +0x38/+0x3A, each wrapping modulo the
 * s16 limits at +0x40/+0x42 of the object pointed to by +0x34. Names and
 * structures are hypotheses read from the code.
 */

#include "unk_effects.h"

typedef unsigned short u16;
typedef short s16;

/* func_09CBAAF0_game_sub */
void Unk089BE1B0::vfunc_18() {
    *(u16 *)((char *)this + 0x38) = (*(u16 *)((char *)this + 0x38) + 1) % *(s16 *)(*(char **)((char *)this + 0x34) + 0x40);
    *(u16 *)((char *)this + 0x3A) = (*(u16 *)((char *)this + 0x3A) + 1) % *(s16 *)(*(char **)((char *)this + 0x34) + 0x42);
}

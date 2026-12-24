/* unit_09CBBF88: 0x09CBBF88-0x09CBC010, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBF88_game_sub.
 */
#include "unk_sound.h"

/* game_sub.ovl: func_09CBBF88_game_sub (0x09CBBF88, 0x84 bytes).
 * Looks like an inlined destructor chain: stores a vtable-like pointer,
 * calls func_08885494(D_08A62D8C, 6, 0x80, 0, 0) when the word at 0x60 is
 * set, then stores two more vtable-like pointers and returns the object. */

typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern char D_089BE250[];
extern char D_089BE1D0[];
extern char D_089BDB28[];
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);

void *func_09CBBF88_game_sub(void *p) {
    if (p != 0) {
        *(void **)p = D_089BE250;
        if (*(s32 *)((char *)p + 0x60) != 0) {
            func_08885494(D_08A62D8C, 6, 0x80, 0, 0);
        }
        if (p != 0) {
            *(void **)p = D_089BE1D0;
            if (p != 0) {
                *(void **)p = D_089BDB28;
            }
        }
    }
    return p;
}

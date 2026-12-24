/* unit_09CC0318: 0x09CC0318-0x09CC03A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC0318_game_sub.
 */
#include "unk_sound.h"

/* game_sub.ovl: func_09CC0318_game_sub (0x09CC0318, 0x84 bytes).
 * Looks like an inlined destructor chain: on a non-null object, stores
 * D_089BE350 in word 0; if the halfword at 0x6A is zero, calls
 * func_08885494(D_08A62D8C, word 0x54, word 0x60, word 0x64, 0); then
 * stores two more vtable-like pointers into word 0 and returns the object.
 * Matching note: the word at 0x54 is read as u32 (as s32, a1 is loaded
 * after the global a0). */

typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;

extern char D_089BE350[];
extern char D_089BE1D0[];
extern char D_089BDB28[];
extern Unk08A62D8C *D_08A62D8C;
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);

void *func_09CC0318_game_sub(void *p) {
    if (p != 0) {
        *(void **)p = D_089BE350;
        if (*(u16 *)((char *)p + 0x6A) == 0) {
            func_08885494(D_08A62D8C, *(u32 *)((char *)p + 0x54),
                          *(s32 *)((char *)p + 0x60),
                          *(s32 *)((char *)p + 0x64), 0);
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

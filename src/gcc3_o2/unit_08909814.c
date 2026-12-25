/* unit_08909814: 0x08909814-0x08909960 (ULES01213)
 *
 * Writes the commands of a texture in a display list (which: 1 the texture, 2 its parameters); 0 when there is no room.
 * Without a texture it sets the default one.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 *
 * NonMatching: other instructions. Same behaviour on random inputs.
 */

#include "unk_image.h"

extern int func_08909960(Pic *p, u32 **pp, u32 *end, int which);
extern int func_089099F4(Pic *p, u32 **pp, u32 *end, int which);
extern int func_0890A0C4(Pic *p, u32 **pp, u32 *end, int which);

int func_08909814(int a, void **pp, int *size, int which) {
    u32 *cur = *pp;
    Pic *p = (Pic *)a;
    u32 *end = (u32 *)-4;
    if (size) end = (u32 *)((char *)cur + (*size & ~3));
    if (p == 0) {
        if (func_08909960(p, &cur, end, which) == 0) return 0;
        which = 0;
    }
    if (which & 1) {
        u32 list = (u32)p->unk14;
        if (list) {
            u32 *c = cur;
            u32 *e = 2 + c;
            u32 hi;
            if (e > end) return 0;
            hi = ((list >> 24) & 0xF) << 16;
            list &= 0xFFFFFF;
            c[0] = hi | 0x10000000;
            cur = e;
            c[1] = 0x0A000000 | list;
        } else if (func_089099F4(p, &cur, end, which) == 0) {
            return 0;
        }
    }
    if (which & 2) {
        if (func_0890A0C4(p, &cur, end, which) == 0) return 0;
    }
    *pp = cur;
    if (size) *size = (char *)end - (char *)cur;
    return 1;
}

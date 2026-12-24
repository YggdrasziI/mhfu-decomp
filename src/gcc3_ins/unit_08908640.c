/* unit_08908640: 0x08908640-0x089086D0 (ULES01213)
 *
 * Sets the material colours chosen by a mask (1: ambient and its alpha, 2: diffuse,
 * 4: specular).
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3 with
 * one changed pattern (decomp.toml [compiler.dirs."src/gcc3_ins"]).
 */

#include "unk_displist.h"

void func_08908640(List *l, int which, u32 c) {
    if (which & 1) {
        OUT(l, (c & 0xFFFFFF) | 0x55000000);
        OUT(l, (c >> 24) | 0x58000000);
    }
    if (which & 2) {
        OUT(l, (c & 0xFFFFFF) | 0x56000000);
    }
    if (which & 4) {
        OUT(l, (c & 0xFFFFFF) | 0x57000000);
    }
}

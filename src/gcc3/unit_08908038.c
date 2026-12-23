/* unit_08908038: 0x08908038-0x08908244 (ULES01213)
 *
 * Turns one of the 22 states of a display list on or off. State 2 is the scissor (its
 * rectangle or the whole buffer). .rodata: the jump table at 0x08932FD4.
 * Bounds (hypothesis): 1 function between a unit of the same library and code still in
 * assembly. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08908038(List *l, int s, int v) {
    switch (s) {
    case 0: OUT(l, v | 0x22000000); break;
    case 1: OUT(l, v | 0x23000000); break;
    case 2:
        if (v) {
            u32 start = ((l->sy0 << 10) | l->sx0) | 0xD4000000;
            u32 end = (l->sy1 << 10) | l->sx1;
            l->scissor = 1;
            OUT(l, start);
            OUT(l, end | 0xD5000000);
            OUT(l, 0x15000000);
            OUT(l, end | 0x16000000);
        } else {
            int h = l->height - 1, w = l->width - 1;
            u32 end = (h << 10) | w;
            l->scissor = 0;
            OUT(l, 0xD4000000);
            OUT(l, end | 0xD5000000);
            OUT(l, 0x15000000);
            OUT(l, end | 0x16000000);
        }
        break;
    case 3: OUT(l, v | 0x24000000); break;
    case 4: OUT(l, v | 0x21000000); break;
    case 5: OUT(l, v | 0x1D000000); break;
    case 6: OUT(l, v | 0x20000000); break;
    case 7: OUT(l, v | 0x1F000000); break;
    case 8: OUT(l, v | 0x1C000000); break;
    case 9: OUT(l, v | 0x1E000000); break;
    case 10: OUT(l, v | 0x17000000); break;
    case 11: OUT(l, v | 0x18000000); break;
    case 12: OUT(l, v | 0x19000000); break;
    case 13: OUT(l, v | 0x1A000000); break;
    case 14: OUT(l, v | 0x1B000000); break;
    case 15: OUT(l, v | 0x25000000); break;
    case 16: OUT(l, v | 0x26000000); break;
    case 17: OUT(l, v | 0x27000000); break;
    case 18: OUT(l, v | 0x28000000); break;
    case 19: OUT(l, v | 0x51000000); break;
    case 20: OUT(l, v | 0x38000000); break;
    case 21:
        if (v) l->unkE4 = 1;
        else l->unkE4 = 0;
        {
            int ec = l->unkEC, e4 = l->unkE4;
            OUT(l, (e4 << 16) | (ec << 8) | l->unkE8 | 0xC9000000);
        }
        break;
    }
}

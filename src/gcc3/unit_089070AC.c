/* unit_089070AC: 0x089070AC-0x08907250 (ULES01213)
 *
 * Ends the current display list, goes back to the one open before it and returns the
 * size written. .rodata: the jump table at 0x08932FAC.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

int func_089070AC(u16 a) {
    int r;

    if (D_09A5E7B0.list->unk10) return 0x80000021;
    switch (D_09A5E7B0.id) {
    case 0:
        OUT(D_09A5E7B0.list, a | 0x0F000000);
        OUT(D_09A5E7B0.list, 0x0C000000);
        r = func_089089AC();
        if (r < 0) return r;
        break;
    case 2:
    case 4:
        OUT(D_09A5E7B0.list, a | 0x0F000000);
        OUT(D_09A5E7B0.list, 0x0C000000);
        break;
    case 1:
    case 3:
        if (D_09A5E7B0.unk10 == 1) {
            OUT(D_09A5E7B0.list, 0x0E120000);
            OUT(D_09A5E7B0.list, 0x0C000000);
        } else {
            OUT(D_09A5E7B0.list, 0x0B000000);
        }
        break;
    default:
        return 0x80000107;
    }
    {
        int intr, prev;
        r = (int)D_09A5E7B0.list->cur - (int)D_09A5E7B0.list->start;
        intr = sceKernelCpuSuspendIntr();
        prev = D_09A5E7B0.lists[D_09A5E7B0.id].prev;
        D_09A5E7B0.lists[D_09A5E7B0.id].prev = -1;
        D_09A5E7B0.id = prev;
        if (prev >= 0) D_09A5E7B0.list = &D_09A5E7B0.lists[prev];
        else D_09A5E7B0.list = 0;
        sceKernelCpuResumeIntr(intr);
        return r;
    }
}

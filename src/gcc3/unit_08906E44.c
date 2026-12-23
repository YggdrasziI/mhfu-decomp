/* unit_08906E44: 0x08906E44-0x089070AC (ULES01213)
 *
 * Opens a display list: closes over the one open before it, sets its buffer (uncached
 * address except for lists 3 and 4), queues list 0 and writes the first state.
 * .rodata: the constant 1.0f at 0x08932FA0.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

extern u32 D_08932F44[7];
extern int D_08932F60[4][4];

register u32 zero __asm__("$0");

int func_08906E44(int id, u32 p, u32 size) {
    int intr;

    if (D_09A5E7B0.init == 0) {
        D_09A5E7B0.list = 0;
        return 0x80000001;
    }
    intr = sceKernelCpuSuspendIntr();
    if (D_09A5E7B0.lists[id].prev >= 0) {
        sceKernelCpuResumeIntr(intr);
        D_09A5E7B0.list = 0;
        return 0x80000021;
    }
    D_09A5E7B0.lists[id].prev = D_09A5E7B0.id;
    D_09A5E7B0.id = id;
    D_09A5E7B0.list = &D_09A5E7B0.lists[id];
    sceKernelCpuResumeIntr(intr);

    if (id == 3 || id == 4) {
        D_09A5E7B0.list->cur = D_09A5E7B0.list->start = (u32 *)(p & 0x1FFFFFFF);
        D_09A5E7B0.list->size = size;
    } else {
        u32 *q = (u32 *)__builtin_allegrex_ins(0x40000000, p, 0, 29);
        D_09A5E7B0.list->cur = D_09A5E7B0.list->start = q;
        D_09A5E7B0.list->size = size;
        if (!((p >> 30) & 1)) {
            intr = sceKernelCpuSuspendIntr();
            __asm__ volatile("cache 0x1B, 0(%0)" : : "r"(p) : "memory");
            for (;;) {
                if (!((u32)D_09A5E7B0.list->cur & 0x3F)) break;
                *D_09A5E7B0.list->cur++ = 0;
            }
            sceKernelCpuResumeIntr(intr);
        }
    }

    if (D_09A5E7B0.id == 0) {
        int q;
        D_09A5E780.count = 0;
        q = sceGeListEnQueue(D_09A5E7B0.list->start, D_09A5E7B0.list->cur, D_09A5E7B0.cbid, D_08932F44);
        if (q < 0) return q;
        D_09A5E7B0.qid = q;
    }
    if (D_09A5E7B0.started == 0) {
        func_0890750C(D_08932F60);
        func_08907638(16, 16);
        func_08907664(7);
        func_0890768C(1.0f);
        func_089076B8(1.0f, 1.0f);
        D_09A5E7B0.started = 1;
    }
    if (D_09A5E7B0.id == 0 && D_09A5E7B0.fbw != 0) {
        int psm = D_09A5E7B0.psm, w = D_09A5E7B0.width, h = D_09A5E7B0.height;
        List *l = D_09A5E7B0.list;
        l->psm = psm;
        l->width = w;
        l->height = h;
        {
            u32 lo = D_09A5E7B0.draw;
            u32 format = D_09A5E7B0.psm | 0xD2000000;
            u32 hi = HI(lo) | 0x9D000000;
            lo = __builtin_allegrex_ins(lo, zero, 24, 8);
            hi |= D_09A5E7B0.fbw;
            lo |= 0x9C000000;
            OUT(l, format);
            OUT(l, hi);
            OUT(l, lo);
        }
    }
    return 0;
}

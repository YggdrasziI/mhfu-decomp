/* unit_08906D08: 0x08906D08-0x08906E44 (ULES01213)
 *
 * Start of the graphics library: event flag, interrupt callback, first command list.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

int func_08906D08(void) {
    Cb cb;
    int r, q;

    if (D_09A5E7B0.init) return 0x80000020;
    D_09A5E7B0.edram = sceGeEdramGetAddr();
    func_089088A0();
    r = sceKernelCreateEventFlag(D_08932BE8, 0x200, 1, 0);
    if (r < 0) return r;
    D_09A5E780.event = r;
    cb.sf = func_089087EC;
    cb.sa = &D_09A5E780;
    cb.ff = func_0890886C;
    cb.fa = &D_09A5E780;
    r = sceGeSetCallback(&cb);
    if (r < 0) {
        sceKernelDeleteEventFlag(D_09A5E780.event);
        D_09A5E780.event = -1;
        return r;
    }
    D_09A5E7B0.cbid = r;
    r = sceGeListEnQueue(D_08932BF4, 0, -1, 0);
    if (r < 0) {
        sceKernelDeleteEventFlag(D_09A5E780.event);
        sceGeUnsetCallback(D_09A5E7B0.cbid);
        D_09A5E780.event = -1;
        D_09A5E7B0.cbid = -1;
        return r;
    }
    D_09A5E7B0.qid = r;
    sceGeListSync(r, 0);
    sceGeDrawSync(0);
    D_09A5E7B0.init = 1;
    return 0;
}

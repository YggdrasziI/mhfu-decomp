/* unit_089088A0: 0x089088A0-0x089089AC (ULES01213)
 *
 * Sets the state of the library and its five display lists to their defaults.
 * Bounds (hypothesis): 1 function between units of the same library. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 *
 * NonMatching: order only. Same behaviour.
 */

#include "unk_displist.h"

void func_089088A0(void) {
    int i;
    List *l;

    D_09A5E7B0.started = 0;
    D_09A5E7B0.psm = 1;
    D_09A5E7B0.fbw = 480;
    D_09A5E7B0.draw = 0;
    D_09A5E7B0.disp = 0;
    D_09A5E7B0.depth = 0;
    D_09A5E7B0.zbw = 0;
    D_09A5E7B0.width = 480;
    D_09A5E7B0.height = 272;
    D_09A5E7B0.display = 0;
    D_09A5E7B0.id = -1;
    D_09A5E7B0.unk10 = 0;
    D_09A5E7B0.list = 0;
    D_09A5E7B0.states = 0;
    for (i = 0, l = D_09A5E7B0.lists; i < 5; i++, l++) {
        l->unk0 = 4;
        l->unk10 = 0;
        l->unk94 = 100;
        l->unk98 = 0;
        l->psm = 1;
        l->width = 480;
        l->height = 272;
        l->scissor = 0;
        l->sx0 = 0;
        l->sy0 = 0;
        l->sx1 = 0;
        l->sy1 = 0;
        l->near = 0;
        l->far = 1;
        l->offset = 0;
        l->unkBC = 0;
        l->unkC0 = 0;
        l->unkC4 = 0;
        l->unkC8 = 0;
        l->unkCC = 0;
        l->unkD0 = 0;
        l->unkD4 = 0xFFFF;
        l->unkE4 = 0;
        l->unkE8 = l->unkEC = 0;
        l->unkF0 = 0;
        l->unkF4 = 0;
        D_09A5E7B0.lists[i].prev = -1;
    }
    D_09A5E780.signal = 0;
    D_09A5E780.finish = 0;
}

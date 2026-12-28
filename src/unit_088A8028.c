/* unit_088A8028: 0x088A8028-0x088A8048 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */

#include "unk_peer.h"

extern Store D_09A1D578;

int func_088A8028(Session *o, int a, int b) {
    o->unk120 = a;
    o->unk12C = b;
    D_09A1D590.pos = 0;
    D_09A1D578.pos = 0;
    return -a;
}

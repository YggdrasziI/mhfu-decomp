/* unit_09C343F0: 0x09C343F0-0x09C34444, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C343F0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C343F0_game_sub: if the object list at +0x19030 is not empty
 * (count at +0x19034), finds the first object whose word at +0x20 equals
 * the key and sets bit 3 of its flags at +0x48. */

typedef int s32;
typedef unsigned int u32;

void func_09C343F0_game_sub(Unk09D19760 *arg0, s32 id) {
    Unk09D19760_19030_0 *o;

    if (arg0->unk19030.unk4 == 0) {
        return;
    }
    o = arg0->unk19030.unk0;
    if (o != 0) do {
        if (o->unk20 == id) {
            o->unk48 |= 8;
            return;
        }
        o = o->unk4;
    } while (o != 0);
}

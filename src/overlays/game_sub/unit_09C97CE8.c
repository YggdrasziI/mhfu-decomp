/* unit_09C97CE8: 0x09C97CE8-0x09C97D4C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97CE8_game_sub.
 */
#include "unk_nodes.h"

/* func_09C97CE8_game_sub: walks the list at +0x19030 of the work block and
 * sets bit 3 of +0x48 in every node of kind 0x18 whose +0xC equals id. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;

void func_09C97CE8_game_sub(struct UnkObj_A *id) {
    Unk09D19760_19030_0 *n;
    Unk09D19760_19030_0 *next;

    n = D_09D19760_game_sub->unk19030.unk0;
    if (n != 0) do {
        next = n->unk4;
        if ((u8)((n->unk20 & 0xFF000000) >> 24) == 0x18 && n->unkC == id) {
            n->unk48 |= 8;
        }
        n = next;
    } while (n != 0);
}

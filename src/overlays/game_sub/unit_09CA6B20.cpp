/* unit_09CA6B20: 0x09CA6B20-0x09CA6BC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CA6B20_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09CA6B20_game_sub: gets an entry from func_09C2F918_game_sub, sets
 * bit 2 of its word at +0x48 and pushes it at the head of the list kept at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

extern Unk089BDFF8 *func_09C2F918_game_sub(Unk09D19760 *a);

void func_09CA6B20_game_sub(void)
{
    Unk089BDFF8 *e;
    Unk09D19760 *b;

    e = func_09C2F918_game_sub(D_09D19760_game_sub);
    if (e != 0) {
        (e)->func_09C56ED8_game_sub();
        e->unk48 |= 4;
        b = D_09D19760_game_sub;
        e->unk8 = 0;
        e->unk4 = 0;
        if (b->unk19030.unk0 != 0) {
            e->unk4 = b->unk19030.unk0;
            b->unk19030.unk0->unk8 = e;
        }
        b->unk19030.unk0 = e;
        b->unk19030.unk4 += 1;
    }
}

}

/* unit_08879158: 0x08879158-0x08879198 (ULES01213)
 *
 * Bounds (hypothesis): one function (sums 32 used values) between unrelated code.
 *
 * arg0 is unused: the callers pass D_08A62CB4 in $a0 (same code).
 */
#include "unk_result.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

int func_08879158(Unk08A62CB4 *arg0) {
    Unk089CC438_390 *p = (Unk089CC438_390 *)D_089CC438->unk390;
    int sum = 0;
    int i;

    for (i = 0; i < 32; i++, p++) {
        if (p->unk0) {
            sum += p->unk2;
        }
    }
    return sum;
}

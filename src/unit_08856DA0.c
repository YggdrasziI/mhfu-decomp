/* unit_08856DA0: 0x08856DA0-0x08856E34 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A631A0 *D_08A631A0;
extern int func_08856D60(Unk089CC438 *o, u8 v);

int func_08856DA0(Unk089CC438 *o, u8 v) {
    u8 *p;
    s32 i;
    s32 j;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        return func_08856D60(o, v);
    }
    for (i = 0; i < 6; i++) {
        if (o->unk30[i].unk0 != 0) {
            p = (u8 *)&o->unk30[i] + 0x79;
            for (j = 0; j < 5; j++, p++) {
                if (*p == v) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

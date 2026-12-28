/* unit_0885AF28: 0x0885AF28-0x0885AFF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"

/* func_0885AF28: looks up arg1 in the 24 (id, val) pairs at
 * D_089CC438 + 0x4A0 + 0x3F28. Found: 0xFF if the table byte
 * D_0899D198[id].unk3 is 0xFF, else that byte minus val (s16). Not found:
 * the table byte if a free (id 0) slot exists, else -1.
 * Speed setting (strength-reduced loop offset) and
 * opt_rebuildconditionals off (0xFF return branches straight to the end
 * instead of sharing the seh of the other return).
 */

#pragma opt_rebuildconditionals off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];

s32 func_0885AF28(Unk08A62C50 *arg0, s32 arg1) {
    s16 i;
    s16 n;
    Unk089CC438_4A0 *base;

    base = &D_089CC438->unk4A0;
    n = 0;
    i = 0;
    do {
        if (base->unk3F28[i].unk0 == (u16)arg1) {
            u8 b = D_0899D198[(arg1 & 0xFFFF)].unk3;
            if (b == 0xFF) {
                return 0xFF;
            }
            return (s16)(b - base->unk3F28[i].unk2);
        }
        if (base->unk3F28[i].unk0 == 0) {
            n++;
        }
        i++;
    } while (i < 24);
    {
        s32 r;
        if (n) {
            r = D_0899D198[(u16)(arg1 & 0xFFFF)].unk3;
        } else {
            r = -1;
        }
        return r;
    }
}

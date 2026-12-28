/* unit_0885B7D0: 0x0885B7D0-0x0885B82C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_0885B7D0 */

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern Unk089A47D0 *func_0885B5B8(Unk08A62C50 *, s32, s32, s32, s32, s32);

s32 func_0885B7D0(Unk08A62C50 *arg0, s32 arg1, s32 arg2) {
    Unk089A47D0 *e = func_0885B5B8(arg0, arg1, arg2, 0, 0, 0);
    u8 id;
    u8 b;

    if (e == 0) {
        return 0;
    }
    id = e->unk6;
    b = D_089CC438->unk4A0.unk3FCC[id >> 3];
    return (b & (1 << (id & 7))) != 0;
}

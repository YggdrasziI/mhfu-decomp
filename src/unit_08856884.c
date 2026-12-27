/* unit_08856884: 0x08856884-0x088568AC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_game.h"

typedef int s32;

Unk089CC438_390 *func_08856884(Unk089CC438 *arg0, s32 arg1) {
    s32 var_a1;

    var_a1 = arg1;
    if (var_a1 >= 0x19) {
        var_a1 = 0;
    }
    return &arg0->unk6AEA6[var_a1];
}

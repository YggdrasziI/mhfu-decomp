/* unit_088D3A84: 0x088D3A84-0x088D3ADC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#pragma optimize_for_size on

#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern unsigned char func_08851DBC(Unk089CC438 *, s32, s32);

void func_088D3A84(UnkObj_A *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        *(s8 *)((char *)(((char *)arg0 + var_s0)) + 0x10E4) = func_08851DBC(D_089CC438, (s32) arg0->unk1E6, var_s0);
        var_s0 += 1;
    } while (var_s0 < 6);
}

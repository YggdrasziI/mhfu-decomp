/* unit_0885C0F0: 0x0885C0F0-0x0885C124 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_0885C0F0: set bit arg1->unk6 in the flag array at D_089CC438 + 0x446C. */
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

void func_0885C0F0(Unk08A62C50 *arg0, Unk089A47D0 *arg1) {
    u8 n = arg1->unk6;
    D_089CC438->unk4A0.unk3FCC[n >> 3] |= (u8)(1 << (n & 7));
}

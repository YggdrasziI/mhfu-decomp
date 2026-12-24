/* unit_0885205C: 0x0885205C-0x088520A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 byte table lookup, between unrelated code.
 */
#include "unk_game.h"

typedef unsigned char u8;

extern int func_08851A68(Unk089CC438 *p, int a);
extern u8 *D_089B65DC[];

u8 func_0885205C(Unk089CC438 *p) {
    u8 r = func_08851A68(p, 1);

    return D_089B65DC[p->unk4A0.unk13][r];
}

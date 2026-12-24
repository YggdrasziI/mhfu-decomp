/* unit_0885683C: 0x0885683C-0x08856884 (ULES01213)
 *
 * Bounds (hypothesis): 1 state set with two calls, between unrelated code.
 */
#include "unk_sound.h"
#include "unk_game.h"

typedef unsigned char u8;

extern void func_08882F10(Unk08A62D8C *a, int b);
extern void func_08885644(Unk08A62D8C *a, int b, int c);
extern Unk08A62D8C *D_08A62D8C;

void func_0885683C(Unk089CC438 *p) {
    p->unk6AF1A = 4;
    func_08882F10(D_08A62D8C, 0);
    func_08885644(D_08A62D8C, 4, 0);
}

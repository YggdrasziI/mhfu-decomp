/* unit_0885C5BC: 0x0885C5BC-0x0885C5DC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern unsigned char func_08857C98(s32, s32);
extern void func_08857CF0(s32, s32);

void func_0885C5BC(s32 arg0, s32 arg1) {
    func_08857CF0((s32)D_089CC438 + 0x4a0, arg1);
}

unsigned char func_0885C5CC(s32 arg0, s32 arg1) {
    return func_08857C98((s32)D_089CC438 + 0x4a0, arg1);
}

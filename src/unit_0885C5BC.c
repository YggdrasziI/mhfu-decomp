/* unit_0885C5BC: 0x0885C5BC-0x0885C5DC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern unsigned char func_08857C98(Unk089CC438_4A0 *, u16);
extern void func_08857CF0(Unk089CC438_4A0 *, s32);

void func_0885C5BC(Unk08A62C50 *arg0, s32 arg1) {
    func_08857CF0(&D_089CC438->unk4A0, arg1);
}

unsigned char func_0885C5CC(Unk08A62C50 *arg0, u16 arg1) {
    return func_08857C98(&D_089CC438->unk4A0, arg1);
}

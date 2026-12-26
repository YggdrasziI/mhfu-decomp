/* unit_088B9910: 0x088B9910-0x088B996C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_08850FB8(Unk089CC438 *);
extern u8 func_088567B4(Unk089CC438 *);
}

void Unk09A44C5C::vfunc_0C() {
    this->unk30 = this->unk30 + 1;
    if (!(func_088567B4(D_089CC438) & 0xFF)) {
        func_08850FB8(D_089CC438);
    }
    Unk089BAB98::vfunc_0C();
}

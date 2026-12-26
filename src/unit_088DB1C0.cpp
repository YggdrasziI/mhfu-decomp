/* unit_088DB1C0: 0x088DB1C0-0x088DB250 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_player.h"

typedef int s32;
typedef void (Unk09A4F0C4::*PMF)();

extern "C" {
extern Unk09A4F06C *D_09A4F06C;
extern void func_088DB0B0(Unk09A4F0C4 *, s32);
}

void Unk09A4F0C4::func_088DB1C0() {
    func_088DB0B0(this, 0);
    if (D_09A4F06C->unk88 == 0) {
        func_088DB250();
    }
    PMF pm = &Unk09A4F0C4::func_088DB250;

    if (pm) {
        this->unk0 = pm;
    }
}

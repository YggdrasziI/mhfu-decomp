/* unit_09AF2B58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2B58_lobby_task.
 */
#include "unk_lists.h"

/* Creates the sprite node; member pointer to v7 on failure, else v6 after the virtual update.
 * Owns two pointers to virtual members: D_09B0D740 {0, 0x24, 0} and D_09B0D750 {0, 0x20, 0}. */

typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BB074::vfunc_1C() {
    if ((this->unk44 = func_09C336F0(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0)) == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk41 = 1;
    func_09C56DF8(this->unk44, this);
    this->unk48 |= 0x10;
    this->vfunc_20();
    PMF pm2 = &Unk09D19760_19030_0::vfunc_20;
    if (pm2) {
        this->unk4C = pm2;
    }
}

}

/* unit_09B67698: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67698_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
}

void Unk09C18FD0_502C::func_09B67698_game_task() {
    Unk088CE05C *owner;

    if (this->unk64 != 0) {
        return;
    }
    switch (this->unk14) {
    case 0:
        break;
    case 1:
        if (this->unk1C-- != 0) {
            break;
        }
        this->unk1C = 0;
        this->unk14++;
    case 2:
        if (this->unk1D == 0) {
            if (this->unk2F != 0) {
                owner = func_088DCEBC(D_09A4F0C4, this->unk15);
                this->func_09B67338_game_task(owner, this->unk2F);
                if (this->unk1C == 0) {
                    this->unk14 = 2;
                    this->unk1D--;
                } else {
                    this->unk14 = 1;
                    break;
                }
            } else {
                this->unk14 = 0;
                this->unk1C = 0;
                this->unk1D = 0;
                break;
            }
        } else {
            this->unk1D--;
        }
        if (this->unk31 != 0 && this->unk31 != 0xFF) {
            this->unk31--;
        } else if (this->unk32 != 0) {
            this->unk32--;
        }
        break;
    }
}

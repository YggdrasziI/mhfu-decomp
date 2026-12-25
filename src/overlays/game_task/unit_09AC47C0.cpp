/* unit_09AC47C0: 0x09AC47C0-0x09AC4850, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC47C0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09AC47C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_08864554(UnkObj_A *);
}

void Unk09AC46B0::func_09AC47C0_game_task() {
    func_08864554(this);
    this->unk1D4 = this->unk1D5 = this->unk1D6 = this->unk1D7 = 0;
    this->unk638 = 0;
    this->unk6DC = 0;
    this->unk6DB = 1;
    this->unk280 = 0;
    this->unk29A = D_089CC438->unk6AF0E;
    this->unk6A8 = this->unk6AC = 0;
    this->unk6B0 = this->unk6B4 = 0;
    this->unk6B8 = this->unk6BC = 0;
    this->unk6C0 = this->unk6C4 = 0;
    this->unk6C8 = this->unk6CC = 0;
    this->unk6D0 = this->unk6D4 = 0;
}

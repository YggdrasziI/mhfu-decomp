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
void func_09AC47C0_game_task(Unk09AC46B0 *arg0);
}

void func_09AC47C0_game_task(Unk09AC46B0 *arg0) {
    func_08864554(arg0);
    arg0->unk1D4 = arg0->unk1D5 = arg0->unk1D6 = arg0->unk1D7 = 0;
    arg0->unk638 = 0;
    arg0->unk6DC = 0;
    arg0->unk6DB = 1;
    arg0->unk280 = 0;
    arg0->unk29A = D_089CC438->unk6AF0E;
    arg0->unk6A8 = arg0->unk6AC = 0;
    arg0->unk6B0 = arg0->unk6B4 = 0;
    arg0->unk6B8 = arg0->unk6BC = 0;
    arg0->unk6C0 = arg0->unk6C4 = 0;
    arg0->unk6C8 = arg0->unk6CC = 0;
    arg0->unk6D0 = arg0->unk6D4 = 0;
}

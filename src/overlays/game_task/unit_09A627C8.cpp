/* unit_09A627C8: 0x09A627C8-0x09A627F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A627C8_game_task.
 */
#include "unk_task.h"
#include "unk_ui.h"
#include "unk_game.h"

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;

extern void func_0883F270(Unk089CBBEC *arg0);
extern void func_0885658C(Unk089CC438 *arg0);
}

void Unk09A44C5C::func_09A627C8_game_task() {
    func_0883F270(D_089CBBEC);
    func_0885658C(D_089CC438);
}

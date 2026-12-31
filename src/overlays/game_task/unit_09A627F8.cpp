/* unit_09A627F8: 0x09A627F8-0x09A62878, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A627F8_game_task.
 */
#include "unk_monsters.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;

extern "C" {
extern Unk09A4F06C *D_09A4F06C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F060 *D_09A4F060;
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_088DB0A0(Unk09A4F0C4 *);
extern void func_09AB1318_game_task(Unk09C121B0 *);
extern void func_09C2D418(Unk09D19760 *);
extern void func_088C3364(Unk09A4F060 *);
extern s32 func_088567B4(Unk089CC438 *);
extern void func_09B62DA0_game_task(Unk09C18FD0 *, s32);
extern void func_088C3324(Unk09A4F060 *);
}

void Unk09A44C5C::func_09A627F8_game_task() {
    if (D_09A4F06C->unk88 == 0) {
        func_088DB0A0(D_09A4F0C4);
    }
    func_09AB1318_game_task(D_09C121B0_game_task);
    func_09C2D418(D_09D19760_game_sub);
    func_088C3364(D_09A4F060);
    func_09B62DA0_game_task(D_09C18FD0_game_task, func_088567B4(D_089CC438));
    func_088C3324(D_09A4F060);
}

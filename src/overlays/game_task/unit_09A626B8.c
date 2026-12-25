/* unit_09A626B8: 0x09A626B8-0x09A627C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A626B8_game_task.
 */
#include "unk_monsters.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_nodes.h"

/* func_09A626B8_game_task, overlay game_task.ovl (ULES01213). */

typedef int s32;

extern Unk09A4F06C *D_09A4F06C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk08A62D90 *D_08A62D90;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C58 *D_08A62C58;
extern Unk09D19760 *D_09D19760;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09A4F060 *D_09A4F060;
extern Unk089CBBEC *D_089CBBEC;

extern void func_088DB068(Unk09A4F0C4 *);
extern void func_088DCD94(Unk09A4F0C4 *);
extern void func_09AB12D8_game_task(s32);
extern void func_09C37B68(void);
extern void func_08885F50(Unk08A62D90 *);
extern void func_09A632B0_game_task(Unk09A44C5C *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB39C(Unk09A4F0C4 *);
extern void func_08812BD0(Unk089CBBE4 *);
extern void func_088607F8(Unk08A62C58 *);
extern void func_09C2D2E0(Unk09D19760 *);
extern void func_09B62C90_game_task(Unk09C18FD0 *);
extern void func_088C33E8(Unk09A4F060 *);
extern void func_09AB3898_game_task(Unk09C121B0 *);
extern void func_09AB3840_game_task(Unk09C121B0 *);
extern void func_088C32E8(Unk09A4F060 *);
extern void func_0883F270(Unk089CBBEC *);

void func_09A626B8_game_task(Unk09A44C5C *arg0) {
    if (D_09A4F06C->unk88 == 0) {
        func_088DB068(D_09A4F0C4);
    } else {
        func_088DCD94(D_09A4F0C4);
    }
    func_09AB12D8_game_task((s32)D_09C121B0_game_task);
    if (D_09A4F06C->unk88 == 0) {
        func_09C37B68();
    }
    func_08885F50(D_08A62D90);
    func_09A632B0_game_task(arg0);
    func_088DB338(D_09A4F0C4);
    func_088DB39C(D_09A4F0C4);
    func_08812BD0(D_089CBBE4);
    func_088607F8(D_08A62C58);
    func_09C2D2E0(D_09D19760);
    func_09B62C90_game_task(D_09C18FD0_game_task);
    func_088C33E8(D_09A4F060);
    func_09AB3898_game_task(D_09C121B0_game_task);
    func_09AB3840_game_task(D_09C121B0_game_task);
    func_088C32E8(D_09A4F060);
    func_0883F270(D_089CBBEC);
}

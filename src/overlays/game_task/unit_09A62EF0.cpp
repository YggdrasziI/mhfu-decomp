/* unit_09A62EF0: 0x09A62EF0-0x09A62F50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62EF0_game_task.
 */
#include "unk_task.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_nodes.h"

typedef int s32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern void func_09B66B80_game_task(Unk09C18FD0 *);
extern void func_088718F4(Unk08A62C7C *);
extern void func_088C349C(Unk09A4F060 *);
extern void func_088C7064(Unk09A4F060 *);
}

void Unk09A44C5C::func_09A62EF0_game_task() {
    func_09B66B80_game_task(D_09C18FD0_game_task);
    func_088718F4(D_08A62C7C);
    func_088C349C(D_09A4F060);
    if (!(this->unk54 & 8)) {
        func_088C7064(D_09A4F060);
    }
}

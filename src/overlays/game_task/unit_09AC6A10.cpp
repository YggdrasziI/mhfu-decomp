
/* unit_09AC6A10: 0x09AC6A10-0x09AC6A60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC6A10_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09AC6A10_game_task (game_task.ovl, ULES01213) */

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_09AC9608_game_task(UnkObj_A *);
extern void func_08865D84(UnkObj_A *);
extern void func_0886A60C(Unk08A62C7C *, Unk09AC46B0 *);
void func_09AC6A10_game_task(Unk09AC46B0 *arg0);
}

void func_09AC6A10_game_task(Unk09AC46B0 *arg0) {
    func_0886AB7C(D_08A62C7C, arg0);
    func_09AC9608_game_task(arg0);
    func_08865D84(arg0);
    func_0886A60C(D_08A62C7C, arg0);
}

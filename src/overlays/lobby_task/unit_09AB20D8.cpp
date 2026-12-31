/* unit_09AB20D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB20D8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"

typedef unsigned short u16;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern "C" {
extern void func_09C1BF80(Unk09CFB898 *);
}

/* Sets the global flag and starts the action 7 (virtual call). */
extern "C" void func_09AB20D8_lobby_task(Unk088CE05C *o, u16 sub) {
    func_09C1BF80(D_09CFB898_game_sub);
    o->vfunc_6C(7, sub, 0);
}

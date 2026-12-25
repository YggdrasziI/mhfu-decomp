/* unit_09A6E7C8: 0x09A6E7C8-0x09A6E800, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E7C8_game_task.
 */
#include "unk_objects.h"

extern void func_08866050(UnkObj_A *arg0);
extern void func_09A6E800_game_task(char *arg0);
extern void func_09A6E878_game_task(Unk09A652A0 *arg0);

void func_09A6E7C8_game_task(char *arg0) {
    func_08866050((UnkObj_A *)arg0);
    func_09A6E800_game_task(arg0);
    func_09A6E878_game_task((Unk09A652A0 *)arg0);
}

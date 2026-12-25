/* unit_09BB6C10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6C10_game_task.
 */
#include "unk_objects.h"

typedef int s32;

extern void func_09A6A270_game_task(char *, s32);
extern void func_09A8B418_game_task(Unk09A652A0 *);

void func_09BB6C10_game_task(Unk09A652A0 *p) {
    func_09A8B418_game_task((Unk09A652A0 *)(char *)p);
    func_09A6A270_game_task((char *)p, -1);
}

/* unit_09ABD108: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD108_lobby_task: it only passes its
 * five arguments on (the callers set $a0-$t0, func_09ABD110 reads them).
 */
#include "unk_objects.h"

typedef int s32;

extern void func_09ABD110_lobby_task(char *, s32, s32, s32, s32);

void func_09ABD108_lobby_task(UnkObj_A *self, s32 id, s32 speed, s32 start, s32 slot) {
    func_09ABD110_lobby_task((char *)self, id, speed, start, slot);
}

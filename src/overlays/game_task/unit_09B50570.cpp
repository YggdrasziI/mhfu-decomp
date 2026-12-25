/* unit_09B50570: 0x09B50570-0x09B5058C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50570_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned short u16;
typedef short s16;

extern "C" {
void func_09B50570_game_task(Unk089BCD40 *p);
}

void func_09B50570_game_task(Unk089BCD40 *p) {
    Unk089BCD40_790 *q = &p->unk790;
    u16 v = p->unk324;
    if (v != p->unk790.unk42) {
        q->unk42 = v;
    }
}

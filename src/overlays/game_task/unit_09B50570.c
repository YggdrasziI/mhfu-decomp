/* unit_09B50570: 0x09B50570-0x09B5058C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50570_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned short u16;
typedef short s16;

void func_09B50570_game_task(Unk09AC46B0 *p) {
    Unk089BCD40_790 *q = (Unk089BCD40_790 *)p->unk790;
    u16 v = p->unk324;
    if (v != ((Unk089BCD40_790 *)p->unk790)->unk42) {
        q->unk42 = v;
    }
}

/* unit_09B50570: 0x09B50570-0x09B5058C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50570_game_task.
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef short s16;

void func_09B50570_game_task(Unk09AC46B0 *p) {
    char *q = p->unk790;
    u16 v = p->unk324;
    if (v != *(s16 *)((char *)p + 0x7D2)) {
        *(s16 *)(q + 0x42) = v;
    }
}

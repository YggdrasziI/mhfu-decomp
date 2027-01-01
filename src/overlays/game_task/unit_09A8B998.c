/* unit_09A8B998: 0x09A8B998-0x09A8B9F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B998_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned short u16;
extern char D_09BB7660_game_task[];

char *func_09A8B998_game_task(UnkObj_A *p) {
    u16 v;
    if (((Unk088CE05C *) p)->unk67E == 0) goto def;
    v = p->unk324[0];
    if (v == 0x579 || v == 0x57D || v == 0x580 || v == 0x57C) goto hit;
def:
    return D_09BB7660_game_task;
hit:
    return (char *)&((Unk09A652A0 *)p)->unk1170;
}

/* unit_09AC5520: 0x09AC5520-0x09AC55E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5520_game_task.
 */
#include "unk_objects.h"

typedef int s32;

extern "C" void func_08863E70(char *, char *, s32, s32, s32);

extern "C" void func_09AC5520_game_task(UnkObj_A *p, s32 id, s32 a2, s32 a3, s32 i) {
    char *r;

    if (p->unk324[i] == id || p->unk324[i] == 0) {
        a2 = 0;
    }
    p->unk324[i] = id;
    p->unk334[i] = a2 / 2;
    p->unk32C[i] = a3;
    r = p->vfunc_20(id);
    if (r != 0) {
        func_08863E70((char *)&p->unk80, r, p->unk32C[i], p->unk334[i], i);
    }
}

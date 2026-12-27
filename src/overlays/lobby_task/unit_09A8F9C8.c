/* unit_09A8F9C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F9C8_lobby_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_lobby_parts.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern Unk09A87D08_r *func_09A8F988_lobby_task(Unk09B22D70_A780 *);

char *func_09A8F9C8_lobby_task(Unk09B22D70_A780 *arg0, s32 arg1) {
    Unk09A87D08_r *rec = func_09A8F988_lobby_task(arg0);
    s32 base;
    char *p;

    if (arg0->unk4 >= 60000) {
        base = (s32)arg0->unk18;
    } else {
        base = (s32)arg0->unk14;
    }
    p = (char *)(rec->unk14 + base);
    p = ((char **)p)[D_08A631A0->unkF7A574] + base;
    return ((char **)p)[arg1] + base;
}

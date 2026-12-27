/* unit_09ABD530: 0x09ABD530-0x09ABD678, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD530_game_task.
 */
#include "unk_types_game_task.h"
#include "unk_objects.h"

/* func_09ABD530_game_task (game_task.ovl, ULES01213)
 *
 * Reads a command at `cmd` (mode, count, three bytes, then a block passed to
 * func_09AB73D0_game_task), looks up a list for modes 0-2, clamps the count
 * to its size and stores func_09ABDA28_game_task's result at 0x4D8. Names
 * and structures are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern void func_09AB73D0_game_task(Unk09AC46B0 *self, u8 *p);
extern Unk09AD1BB8_r *func_09AD1BB8_game_task(Unk09AC46B0 *, char *, s16);
extern char *func_09ABDA28_game_task(Unk09AC46B0 *, u8);

char *func_09ABD530_game_task(Unk09AC46B0 *o, u8 *cmd) {
    char *tbl;
    Unk09AD1BB8_r *h;
    u8 n;

    tbl = (char *)D_09BB89B0_game_task[o->unk1E8].unk158;
    o->unk533 = 0;
    o->unk534 = -1;
    o->unk531 = cmd[0];
    n = cmd[1];
    o->unk532 = cmd[2];
    o->unk52F = cmd[3];
    o->unk530 = cmd[4];
    func_09AB73D0_game_task(o, cmd + 5);
    o->unk4C1 |= 1;
    switch (o->unk531) {
    case 0:
    case 1:
    case 2:
        h = func_09AD1BB8_game_task(o, *(char **)(tbl + 4), *(s16 *)&o->unk29A);
        if (h == 0) {
            o->unk4C1 &= ~1;
            return (char *)(cmd + 5);
        }
        if (o->unk531 != 1 && h->unk2 < n) {
            n = h->unk2;
        }
        o->unk535 = n;
        o->unk536 = h->unk2;
        *(char **)&o->unk4D8 = func_09ABDA28_game_task(o, o->unk52F);
        break;
    }
    return *(char **)&o->unk4D8;
}

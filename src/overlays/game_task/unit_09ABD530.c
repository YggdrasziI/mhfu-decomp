/* unit_09ABD530: 0x09ABD530-0x09ABD678, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD530_game_task.
 */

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

typedef struct Hdr {
    s16 h0;
    s16 h2;
} Hdr;

typedef struct Obj {
    char pad_0[0x1E8];
    u8 b1E8;
    char pad_1E9[0xB1];
    s16 h29A;
    char pad_29C[0x225];
    u8 b4C1;
    char pad_4C2[0x16];
    char *p4D8;
    char pad_4DC[0x53];
    u8 b52F;
    u8 b530;
    u8 b531;
    u8 b532;
    u8 b533;
    s8 b534;
    u8 b535;
    u8 b536;
} Obj;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern void func_09AB73D0_game_task(char *self, u8 *p);
extern Hdr *func_09AD1BB8_game_task(Obj *, char *, s32);
extern char *func_09ABDA28_game_task(Obj *, u8);

char *func_09ABD530_game_task(Obj *o, u8 *cmd) {
    char *tbl;
    Hdr *h;
    u8 n;

    tbl = (char *)D_09BB89B0_game_task[o->b1E8].unk158;
    o->b533 = 0;
    o->b534 = -1;
    o->b531 = cmd[0];
    n = cmd[1];
    o->b532 = cmd[2];
    o->b52F = cmd[3];
    o->b530 = cmd[4];
    func_09AB73D0_game_task((char *)o, cmd + 5);
    o->b4C1 |= 1;
    switch (o->b531) {
    case 0:
    case 1:
    case 2:
        h = func_09AD1BB8_game_task(o, *(char **)(tbl + 4), o->h29A);
        if (h == 0) {
            o->b4C1 &= ~1;
            return (char *)(cmd + 5);
        }
        if (o->b531 != 1 && h->h2 < n) {
            n = h->h2;
        }
        o->b535 = n;
        o->b536 = h->h2;
        o->p4D8 = func_09ABDA28_game_task(o, o->b52F);
        break;
    }
    return o->p4D8;
}

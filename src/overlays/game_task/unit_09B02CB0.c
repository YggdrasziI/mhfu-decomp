/* unit_09B02CB0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B02CB0_game_task.
 * Owns the jump table jtbl_09C0DC30_game_task (11 cases).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B02D98_game_task(Unk09AC46B0 *);
extern void func_09B02E38_game_task(Unk09AC46B0 *);
extern void func_09B02FE8_game_task(Unk09AC46B0 *);
extern void func_09B03100_game_task(Unk09AC46B0 *);
extern void func_09B03108_game_task(Unk09AC46B0 *);
extern void func_09B03110_game_task(Unk09AC46B0 *);
extern void func_09B031A0_game_task(Unk09AC46B0 *);
extern void func_09B03290_game_task(Unk09AC46B0 *);
extern void func_09B03458_game_task(Unk09AC46B0 *);
extern void func_09B038F8_game_task(Unk09AC46B0 *);
extern void func_09B03F50_game_task(Unk09AC46B0 *);

void func_09B02CB0_game_task(Unk09AC46B0 *a0) {
    switch (*((u8 *)a0 + 0x299)) {
    case 0:
        func_09B02D98_game_task((Unk09AC46B0 *)(void *)a0);
        break;
    case 1:
        func_09B02E38_game_task(a0);
        break;
    case 2:
        func_09B02FE8_game_task((Unk09AC46B0 *)(void *)a0);
        break;
    case 3:
        func_09B03100_game_task(a0);
        break;
    case 4:
        func_09B03108_game_task(a0);
        break;
    case 5:
        func_09B03110_game_task(a0);
        break;
    case 6:
        func_09B031A0_game_task(a0);
        break;
    case 7:
        func_09B03290_game_task((Unk09AC46B0 *)(void *)a0);
        break;
    case 8:
        func_09B03458_game_task(a0);
        break;
    case 9:
        func_09B038F8_game_task((Unk09AC46B0 *)(void *)a0);
        break;
    case 10:
        func_09B03F50_game_task((Unk09AC46B0 *)(void *)a0);
        break;
    }
}

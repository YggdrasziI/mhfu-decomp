/* unit_09B504B0: 0x09B504B0-0x09B50570, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B504B0_game_task, and its jump
 * table jtbl_09C0F640_game_task (8 words) in .rodata.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09B4E810_game_task(Unk09AC46B0 *);
extern void func_09B4E878_game_task(Unk09AC46B0 *);
extern void func_09B4F5F0_game_task(Unk09AC46B0 *);
extern void func_09B4FB78_game_task(Unk09AC46B0 *);
extern void func_09B4FCB8_game_task(Unk09AC46B0 *);
extern void func_09B4FFB8_game_task(Unk09AC46B0 *);
extern void func_09B50038_game_task(Unk09AC46B0 *);
extern void func_09B501B0_game_task(Unk09AC46B0 *);
void func_09B504B0_game_task(Unk089BCD40 *p);
}

void func_09B504B0_game_task(Unk089BCD40 *p) {
    p->unk790.unk3C = 0;
    p->unk790.unk3A = 0;
    switch (p->unk298) {
    case 0:
        func_09B4E810_game_task(p);
        break;
    case 1:
        func_09B4E878_game_task(p);
        break;
    case 2:
        func_09B4F5F0_game_task(p);
        break;
    case 3:
        func_09B4FB78_game_task(p);
        break;
    case 4:
        func_09B4FCB8_game_task(p);
        break;
    case 5:
        func_09B4FFB8_game_task(p);
        break;
    case 6:
        func_09B50038_game_task(p);
        break;
    case 7:
        func_09B501B0_game_task(p);
        break;
    }
}

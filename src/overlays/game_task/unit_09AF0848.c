/* unit_09AF0848: 0x09AF0848-0x09AF0AC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF0848_game_task.
 */
#include "unk_objects.h"

/* func_09AF0848_game_task (game_task.ovl, ULES01213): dispatches on the
 * state byte at 0x299. */
typedef int s32;
typedef unsigned char u8;

extern void func_09AE9478_game_task(Unk09AC46B0 *p);
extern void func_09AE9550_game_task(Unk09AC46B0 *p);
extern void func_09AE9640_game_task(Unk09AC46B0 *p);
extern void func_09AE96F8_game_task(Unk09AC46B0 *p);
extern void func_09AE9A70_game_task(Unk09AC46B0 *p, u8 arg1);
extern void func_09AE9B90_game_task(Unk09AC46B0 *p, s32 alt);
extern void func_09AE9D28_game_task(Unk09AC46B0 *p);
extern void func_09AE9E08_game_task(Unk09AC46B0 *p);
extern void func_09AE9E78_game_task(Unk09AC46B0 *p);
extern void func_09AEA0A0_game_task(Unk09AC46B0 *p);
extern void func_09AEA180_game_task(Unk09AC46B0 *p);
extern void func_09AEA3A8_game_task(Unk09AC46B0 *p);
extern void func_09AEA520_game_task(Unk09AC46B0 *p);
extern void func_09AEA600_game_task(Unk09AC46B0 *p);
extern void func_09AEA710_game_task(Unk09AC46B0 *p);

void func_09AF0848_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0x0: func_09AE9478_game_task(p); break;
    case 0x1: func_09AE9550_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x2: func_09AE9640_game_task(p); break;
    case 0x3: func_09AE96F8_game_task(p); break;
    case 0x4: func_09AE9A70_game_task(p, 0); break;
    case 0x5: func_09AE9B90_game_task((Unk09AC46B0 *)(char *)p, 0); break;
    case 0x6: func_09AE9D28_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x7: func_09AE9E08_game_task(p); break;
    case 0x9: func_09AE9A70_game_task(p, 1); break;
    case 0xE: func_09AE9E78_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0xF: func_09AEA0A0_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x10: func_09AEA180_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x11: func_09AEA0A0_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x12: func_09AEA3A8_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x13: func_09AEA520_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x14: func_09AEA600_game_task((Unk09AC46B0 *)(char *)p); break;
    case 0x15: func_09AE9E08_game_task(p); break;
    case 0x16: func_09AE9E08_game_task(p); break;
    case 0x17: func_09AE9E08_game_task(p); break;
    case 0x28: func_09AEA710_game_task(p); break;
    case 0x29: func_09AE9B90_game_task((Unk09AC46B0 *)(char *)p, 1); break;
    case 0x2A: func_09AE9D28_game_task((Unk09AC46B0 *)(char *)p); break;
    }
}

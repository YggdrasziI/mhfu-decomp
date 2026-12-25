/* unit_09AC8A78: 0x09AC8A78-0x09AC8AF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8A78_game_task.
 */
#include "unk_objects.h"

/* func_09AC8A78_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 *func_09ABAA90_game_task(u8 *p);
void func_09AC8A78_game_task(Unk09AC46B0 *p);
}

void func_09AC8A78_game_task(Unk09AC46B0 *p) {
    if ((s32)((p->unk638 & 0x10) != 0) != 0) {
        p->unk4B5 = 0;
        p->unk638 &= ~0x10;
        p->unk4C1 = 0;
        p->unk778 = 0;
        p->unk500 = 0;
        *(void **)((u8 *)p + 0x4CC) = func_09ABAA90_game_task((u8 *)p);
        *(s8 *)&p->unk534 = -1;
        *(s8 *)((u8 *)p + 0x535) = -1;
        *(s8 *)((u8 *)p + 0x53B) = -1;
        *(s8 *)&p->unk53A = -1;
        p->unk540 = 0xFFFF;
        p->unk53E = 0xFFFF;
    }
}

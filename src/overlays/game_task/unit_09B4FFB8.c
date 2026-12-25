/* unit_09B4FFB8: 0x09B4FFB8-0x09B50030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FFB8_game_task.
 */
#include "unk_objects.h"

/* func_09B4FFB8_game_task (game_task.ovl, ULES01213): stores 10 to the
 * halfwords at 0x35E and 0x2BA, then dispatches on the byte at 0x299:
 * 0 and 1 call func_09B4FD40_game_task(p, state), 2 calls
 * func_09B4FF18_game_task(p).
 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09B4FD40_game_task(Unk09AC46B0 *p, u8 a);
extern void func_09B4FF18_game_task(Unk09AC46B0 *p);

void func_09B4FFB8_game_task(Unk09AC46B0 *p) {
    p->unk35E = 10;
    p->unk2BA = 10;
    switch (p->unk299) {
    case 0:
        func_09B4FD40_game_task((Unk09AC46B0 *)(char *)p, 0);
        break;
    case 1:
        func_09B4FD40_game_task((Unk09AC46B0 *)(char *)p, 1);
        break;
    case 2:
        func_09B4FF18_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}

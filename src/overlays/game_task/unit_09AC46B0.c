/* unit_09AC46B0: 0x09AC46B0-0x09AC4700, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC46B0_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef int s32;

extern char D_089BBF78;
extern void * func_08864440(UnkObj_A *);

/* func_09AC46B0_game_task (game_task.ovl, ULES01213) */
char *func_09AC46B0_game_task(char *arg0) {
    func_08864440((UnkObj_A *)arg0);
    *(char **)arg0 = &D_089BBF78;
    *(s8 *)(arg0 + 0x1E9) = 1;
    *(s32 *)(arg0 + 0x640) = 0;
    *(s32 *)(arg0 + 0x408) = 5;
    *(s32 *)(arg0 + 0x40C) = 0;
    return arg0;
}

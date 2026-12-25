/* unit_09AE9430: 0x09AE9430-0x09AE9478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9430_game_task.
 */
#include "unk_objects.h"

/* func_09AE9430_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;

extern "C" {
extern void func_09AE93A8_game_task(Unk09AC46B0 *p);
s32 func_09AE9430_game_task(Unk09AC46B0 *p, s32 i);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

s32 func_09AE9430_game_task(Unk09AC46B0 *p, s32 i) {
    if (!is_set(p, i) || i == 0xFF) {
        func_09AE93A8_game_task(p);
        return 1;
    }
    return 0;
}

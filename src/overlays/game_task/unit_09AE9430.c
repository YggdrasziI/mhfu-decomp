/* unit_09AE9430: 0x09AE9430-0x09AE9478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9430_game_task.
 */
#include "unk_objects.h"

/* func_09AE9430_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AE93A8_game_task(Unk09AC46B0 *p);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

s32 func_09AE9430_game_task(Unk09AC46B0 *p, s32 i) {
    if (!is_set(p, i) || i == 0xFF) {
        func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        return 1;
    }
    return 0;
}

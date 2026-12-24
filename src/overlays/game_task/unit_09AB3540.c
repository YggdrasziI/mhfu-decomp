/* unit_09AB3540: 0x09AB3540-0x09AB35F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3540_game_task.
 */
#include "unk_objects.h"

/* func_09AB3540_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_088AB500(u8 *, u8 *, char *);
extern void func_09ACE878_game_task(UnkObj_A *, s32, char *);

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((char **)(base + 0x1220))[i];
}

void func_09AB3540_game_task(char *self, s32 arg1, char *pkt) {
    u8 type;
    u8 mode;
    char *e;

    func_088AB500(&mode, &type, pkt);
    e = get_entry(self, *(u8 *)(pkt + 4));
    if (e != 0) {
        func_09ACE878_game_task((UnkObj_A *)e, arg1, pkt);
    } else if (type == 4) {
        *(u8 *)(self + 0x1278) = 1;
        *(s32 *)(self + 0x127C) = *(u8 *)(pkt + 4);
        *(s32 *)(self + 0x1280) = *(u8 *)(pkt + 0x3B);
    }
}

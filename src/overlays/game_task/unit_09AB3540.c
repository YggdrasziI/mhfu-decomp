/* unit_09AB3540: 0x09AB3540-0x09AB35F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3540_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AB3540_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_088AB500(u8 *, u8 *, char *);
extern void func_09ACE878_game_task(UnkObj_A *, s32, char *);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void func_09AB3540_game_task(Unk09C121B0 *self, s32 arg1, char *pkt) {
    u8 type;
    u8 mode;
    char *e;

    func_088AB500(&mode, &type, pkt);
    e = (char *)get_entry(self, *(u8 *)(pkt + 4));
    if (e != 0) {
        func_09ACE878_game_task((UnkObj_A *)e, arg1, pkt);
    } else if (type == 4) {
        self->unk1278 = 1;
        self->unk127C = *(u8 *)(pkt + 4);
        self->unk1280 = *(u8 *)(pkt + 0x3B);
    }
}

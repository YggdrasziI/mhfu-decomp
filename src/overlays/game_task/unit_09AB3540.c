/* unit_09AB3540: 0x09AB3540-0x09AB35F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3540_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AB3540_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_088AB500(u8 *, u8 *, Unk09ACE878_3 *);
extern void func_09ACE878_game_task(UnkObj_A *, s32, Unk09ACE878_3 *);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void func_09AB3540_game_task(Unk09C121B0 *self, s32 arg1, Unk09ACE878_3 *pkt) {
    u8 type;
    u8 mode;
    char *e;

    func_088AB500(&mode, &type, pkt);
    e = (char *)get_entry(self, pkt->unk0_1.unk0.unk4);
    if (e != 0) {
        func_09ACE878_game_task((UnkObj_A *)e, arg1, pkt);
    } else if (type == 4) {
        self->unk1278 = 1;
        self->unk127C = pkt->unk0_1.unk0.unk4;
        self->unk1280 = pkt->unk0_4.unk3B;
    }
}

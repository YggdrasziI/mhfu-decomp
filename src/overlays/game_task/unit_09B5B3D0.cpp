/* unit_09B5B3D0: 0x09B5B3D0-0x09B5B478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B3D0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B5B3D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_09B5B1F0_game_task(Unk089BCF38 *p);
extern u8 func_09B5B2E0_game_task(Unk089BCF38 *p);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
u8 func_09B5B3D0_game_task(Unk089BCF38 *p);
}

u8 func_09B5B3D0_game_task(Unk089BCF38 *p) {
    Unk089BCF38_790 *s = &p->unk790;
    u8 r = 0;

    if (p->unk790.unk31 != 0) {
        r |= func_09B5B1F0_game_task(p);
    }
    if (s->unk32 != 0) {
        r |= func_09B5B2E0_game_task(p);
    }
    s->unk34 += (s16)p->unk80.unk10[0].unk4;
    if (p->unk280 == 2) {
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)p + 0x1F0);
    }
    return r;
}

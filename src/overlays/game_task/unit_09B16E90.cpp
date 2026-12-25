/* unit_09B16E90: 0x09B16E90-0x09B16F60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16E90_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B16E90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09B16C60_game_task(Unk09AC46B0 *p);
extern s32 func_09B16C68_game_task(Unk089BC950 *p);
extern s32 func_09B16D80_game_task(Unk089BC950 *p);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
s32 func_09B16E90_game_task(Unk089BC950 *p);
}

s32 func_09B16E90_game_task(Unk089BC950 *p) {
    Unk089BC950_790 *q = &p->unk790;
    s32 r = 0;

    if (p->unk790.unk58 != 0) {
        r = (u8)func_09B16C60_game_task(p);
    }
    if (q->unk59 != 0) {
        r = (u8)(r | func_09B16C68_game_task(p));
    }
    if (q->unk5A != 0) {
        r = (u8)(r | func_09B16D80_game_task(p));
    }
    q->unk56 += (s16)p->unk80.unk10[0].unk4;
    if (p->unk280 == 2) {
        q->unk20 = 0;
        q->unk24 = p->unk1F4;
        q->unk28 = 0;
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&q->unk20);
    }
    return r;
}

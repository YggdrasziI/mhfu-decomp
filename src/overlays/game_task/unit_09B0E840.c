/* unit_09B0E840: 0x09B0E840-0x09B0E8C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E840_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0E840_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09ACF500_game_task(Unk09AC46B0 *p);

void func_09B0E840_game_task(Unk09AC46B0 *p) {
    func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
    p->unk280 = 0;
    func_09AC8630_game_task((UnkObj_A *)p, 0, 1);
    p->unk2E4 = 50;
    p->unk41E = 50;
    p->unk4B5 = 1;
    ((Unk089BC758_790 *)p->unk790)->unkC = 0;
    ((Unk089BC758_790 *)p->unk790)->unkE = 0;
    ((Unk089BC758_790 *)p->unk790)->unk10 = p->unk200;
    ((Unk089BC758_790 *)p->unk790)->unk14 = 0;
    ((Unk089BC758_790 *)p->unk790)->unk18 = p->unk204;
    func_09ACF500_game_task(p);
    p->unk4B4 = 5;
}

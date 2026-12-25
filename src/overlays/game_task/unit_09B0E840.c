/* unit_09B0E840: 0x09B0E840-0x09B0E8C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E840_game_task.
 */
#include "unk_objects.h"

/* func_09B0E840_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09ACF500_game_task(UnkObj_A *p);

void func_09B0E840_game_task(Unk09AC46B0 *p) {
    func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
    p->unk280 = 0;
    func_09AC8630_game_task((UnkObj_A *)p, 0, 1);
    p->unk2E4 = 50;
    p->unk41E = 50;
    p->unk4B5 = 1;
    *(s16 *)&p->unk790[12] = 0;
    *(s16 *)&p->unk790[14] = 0;
    *(f32 *)((char *)p + 0x7A0) = p->unk200;
    *(s32 *)((char *)p + 0x7A4) = 0;
    *(f32 *)((char *)p + 0x7A8) = p->unk204;
    func_09ACF500_game_task((UnkObj_A *)p);
    p->unk4B4 = 5;
}

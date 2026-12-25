/* unit_09B16E90: 0x09B16E90-0x09B16F60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16E90_game_task.
 */
#include "unk_objects.h"

/* func_09B16E90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09B16C60_game_task(Unk09AC46B0 *p);
extern s32 func_09B16C68_game_task(Unk09AC46B0 *p);
extern s32 func_09B16D80_game_task(Unk09AC46B0 *p);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);

s32 func_09B16E90_game_task(Unk09AC46B0 *p) {
    char *q = p->unk790;
    s32 r = 0;

    if (*(u8 *)((char *)p + 0x7E8) != 0) {
        r = (u8)func_09B16C60_game_task(p);
    }
    if (*(u8 *)(q + 0x59) != 0) {
        r = (u8)(r | func_09B16C68_game_task(p));
    }
    if (*(u8 *)(q + 0x5A) != 0) {
        r = (u8)(r | func_09B16D80_game_task(p));
    }
    *(s16 *)(q + 0x56) += (s16)p->unk80.unk10[0].unk4;
    if (p->unk280 == 2) {
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = p->unk1F4;
        *(s32 *)(q + 0x28) = 0;
        func_09AC8DE0_game_task((UnkObj_A *)p, q + 0x20);
    }
    return r;
}

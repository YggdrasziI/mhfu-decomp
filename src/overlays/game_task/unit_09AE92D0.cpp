/* unit_09AE92D0: 0x09AE92D0-0x09AE93A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE92D0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern s32 func_09AE90B0_game_task(Unk09AC46B0 *);
extern s32 func_09AE90B8_game_task(Unk089BC26C *);
extern s32 func_09AE91D8_game_task(Unk089BC26C *);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
s32 func_09AE92D0_game_task(Unk089BC26C *p);
}

s32 func_09AE92D0_game_task(Unk089BC26C *p)
{
    Unk089BC26C_790 *s = &p->unk790;
    s32 r = 0;

    if (((u8 *)p)[0x7D8]) {
        r = (u8)func_09AE90B0_game_task(p);
    }
    if (((u8 *)s)[0x49]) {
        r = (u8)(r | func_09AE90B8_game_task(p));
    }
    if (((u8 *)s)[0x4A]) {
        r = (u8)(r | func_09AE91D8_game_task(p));
    }
    s->unk4C += (s16)p->unk80.unk10[0].unk4;
    if (((u8 *)p)[0x280] == 2 || ((u8 *)p)[0x280] == 4) {
        s->unk20 = 0;
        s->unk24 = p->unk1F4;
        s->unk28 = 0;
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&s->unk20);
    }
    return r;
}

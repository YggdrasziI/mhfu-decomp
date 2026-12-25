/* unit_09D1E300: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E300_em21.
 * Same code as func_09AE92D0_game_task (src/overlays/game_task/unit_09AE92D0.c) with other symbols.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_09D1E0E0_em21(Unk09AC46B0 *);
extern s32 func_09D1E0E8_em21(Unk09AC46B0 *);
extern s32 func_09D1E208_em21(Unk09AC46B0 *);
extern void func_09AC8DE0(UnkObj_A *, char *);

s32 func_09D1E300_em21(Unk09AC46B0 *p)
{
    char *s = p->unk790;
    s32 r = 0;

    if (((u8 *)p)[0x7D8]) {
        r = (u8)func_09D1E0E0_em21(p);
    }
    if (((u8 *)s)[0x49]) {
        r = (u8)(r | func_09D1E0E8_em21(p));
    }
    if (((u8 *)s)[0x4A]) {
        r = (u8)(r | func_09D1E208_em21(p));
    }
    *(s16 *)(s + 0x4C) += (s16)p->unk80.unk10[0].unk4;
    if (((u8 *)p)[0x280] == 2 || ((u8 *)p)[0x280] == 4) {
        *(s32 *)(s + 0x20) = 0;
        *(s32 *)(s + 0x24) = p->unk1F4;
        *(s32 *)(s + 0x28) = 0;
        func_09AC8DE0((UnkObj_A *)p, s + 0x20);
    }
    return r;
}

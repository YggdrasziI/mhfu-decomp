/* unit_09D1E778: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E778_em83.
 * Same code as func_09AE92D0_game_task (src/overlays/game_task/unit_09AE92D0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern s32 func_09D1E558_em83(Unk09AC46B0 *);
extern s32 func_09D1E560_em83(Unk089BB4A4 *);
extern s32 func_09D1E680_em83(Unk089BB4A4 *);
extern void func_09AC8DE0(UnkObj_A *, char *);
s32 func_09D1E778_em83(Unk089BB4A4 *p);
}

s32 func_09D1E778_em83(Unk089BB4A4 *p)
{
    Unk089BB4A4_790 *s = &p->unk790;
    s32 r = 0;

    if (((u8 *)p)[0x7D8]) {
        r = (u8)func_09D1E558_em83(p);
    }
    if (((u8 *)s)[0x49]) {
        r = (u8)(r | func_09D1E560_em83(p));
    }
    if (((u8 *)s)[0x4A]) {
        r = (u8)(r | func_09D1E680_em83(p));
    }
    s->unk4C += (s16)p->unk80.unk10[0].unk4;
    if (((u8 *)p)[0x280] == 2 || ((u8 *)p)[0x280] == 4) {
        s->unk20 = 0;
        s->unk24 = p->unk1F4;
        s->unk28 = 0;
        func_09AC8DE0((UnkObj_A *)p, (char *)&s->unk20);
    }
    return r;
}

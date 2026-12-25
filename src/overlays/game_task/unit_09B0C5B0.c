/* unit_09B0C5B0: 0x09B0C5B0-0x09B0C678, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C5B0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_09B0C678_game_task(Unk09AC46B0 *, char *);
extern s32 func_09B0C790_game_task(Unk09AC46B0 *, char *);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);

static inline s32 inl(Unk09AC46B0 *p)
{
    return 0;
}

s32 func_09B0C5B0_game_task(Unk09AC46B0 *p)
{
    char *s = p->unk790;
    s32 r = 0;

    if (((u8 *)p)[0x7F8]) {
        r = (u8)(r | inl(p));
    }
    if (((u8 *)s)[0x69]) {
        r = (u8)(r | func_09B0C678_game_task(p, s));
    }
    if (((u8 *)s)[0x6A]) {
        r = (u8)(r | func_09B0C790_game_task(p, s));
    }
    *(s16 *)(s + 0x6C) += (s16)p->unk80.unk10[0].unk4;
    if (((u8 *)p)[0x280] == 2) {
        *(s32 *)(s + 0x30) = 0;
        *(s32 *)(s + 0x34) = p->unk1F4;
        *(s32 *)(s + 0x38) = 0;
        func_09AC8DE0_game_task((UnkObj_A *)p, s + 0x30);
    }
    return r;
}

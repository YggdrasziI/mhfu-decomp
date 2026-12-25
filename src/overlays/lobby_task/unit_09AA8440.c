/* unit_09AA8440: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8440_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern void func_09AA5C80_lobby_task(Unk09B23698 *, u16, s32);
extern void func_0885E950(Unk08A62C54 *, Unk089CC438_4C0 *, u16);

void func_09AA8440_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];

    func_0885E950(D_08A62C54, &D_089CC438->unk4A0.unkA8[o->unk1C], e->unkC);
    func_09AA5C80_lobby_task(o, e->unkC, 1);
}

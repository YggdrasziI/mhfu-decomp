/* unit_09AA84B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA84B8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern void func_0885E9F8(Unk08A62C54 *, Unk089CC438_4C0 *, s32);

void func_09AA84B8_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    Unk089CC438_4C0 *q = &D_089CC438->unk4A0.unkA8[o->unk1C];

    func_08853ABC(D_089CC438, e->unkC, 1, 0xFFFF);
    func_09A7B178_lobby_task(D_09B22D70_lobby_task, 16);
    func_0885E9F8(D_08A62C54, q, e->unkE);
}

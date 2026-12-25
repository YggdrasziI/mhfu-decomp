/* unit_09AA5550: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5550_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern u16 func_09AA5470_lobby_task(Unk09B23698 *, u16, u16);
extern void func_09AA17C8_lobby_task(Unk09B23698 *, u8, u16, u16);

void func_09AA5550_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u8 kind = e->unkA;
    u16 id = e->unkC;
    u16 level;

    if ((u8)func_09AA6678_lobby_task(o, kind, id) == 1) {
        level = func_09AA5470_lobby_task(o, o->unk52.unk4, e->unkE);
        o->unk5E = o->unk52;
        o->unk5E.unk4 = level;
    } else if (kind < 5) {
        level = o->unk52.unk4 + 1;
        o->unk5E = o->unk52;
        o->unk5E.unk4 = level;
    } else {
        func_09AA17C8_lobby_task(o, kind, id, 0);
    }
}
}

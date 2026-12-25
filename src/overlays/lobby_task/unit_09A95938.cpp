/* unit_09A95938: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95938_lobby_task.
 */

#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09A959A8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_09A95C90_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
void func_09A95938_lobby_task(Unk09B22D70 *p, Unk088CE05C *a1);
}

void func_09A95938_lobby_task(Unk09B22D70 *p, Unk088CE05C *a1) {
    s32 state = p->unk0;
    s32 sub = p->unk4;

    *(u8 *)&a1->unk484 = 0;
    func_09A959A8_lobby_task(p, a1, 1);
    func_09A95C90_lobby_task(p, a1, 1);
    p->unk0 = state;
    p->unk4 = sub;
    p->unk2C.unk10 = 0;
}

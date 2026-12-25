/* unit_09A98DE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98DE8_lobby_task.
 */

#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B23698 *D_09B23698_lobby_task;

extern void func_09A7E5D8_lobby_task(Unk09B23698 *);

void func_09A98DE8_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    func_09A7E5D8_lobby_task(D_09B23698_lobby_task);
    p->unk0 = 3;
}

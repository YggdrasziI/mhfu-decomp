/* unit_09A7B390: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B390_lobby_task.
 */
#include "unk_heap.h"
#include "unk_lobby.h"

typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A0B540 *D_09A0B540;

extern void func_08898748(Unk09A0B540 *, s32);

void func_09A7B390_lobby_task(Unk09B22D70 *p) {
    func_08898748(D_09A0B540, 5);
    p->unk12D92 = 0;
    p->unk12D94 = 0xFFFF;
}

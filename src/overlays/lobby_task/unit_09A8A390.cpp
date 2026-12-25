/* unit_09A8A390: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A390_lobby_task.
 */
#include "unk_shop.h"
#include "unk_queue.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC434 *D_089CC434;
extern u16 D_09B04968_lobby_task;
extern u16 D_09B0496A_lobby_task[];

static inline s8 rank_count(Unk09B23820 *o) {
    switch (o->unk69) {
    case 0:
    case 1:
        return 9;
    case 5:
        return 0;
    default:
        return 0xB;
    }
}

extern "C" void func_09A8A390_lobby_task(Unk09B23820 *o) {
    u16 id;
    s32 n;

    n = rank_count(o);
    if (*(u8 *)&o->unk6B < n) {
        id = D_09B0496A_lobby_task[*(u8 *)&o->unk6B];
    } else if (*(u8 *)&o->unk6B == n) {
        id = D_09B04968_lobby_task;
    } else {
        return;
    }
    if (o->unk7C != id) {
        D_089CC434->vfunc_34(id, (void *)((s32)o->unk70), -1, 0, 0, 1);
        o->unk7C = id;
    }
}

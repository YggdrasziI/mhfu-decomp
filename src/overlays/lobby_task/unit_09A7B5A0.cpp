/* unit_09A7B5A0: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B5A0_lobby_task.
 */

#include "unk_queue.h"
#include "unk_heap.h"
#include "unk_lobby.h"

typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC434 *D_089CC434;
extern Unk09A0B540 *D_09A0B540;

extern char *func_08898898(Unk09A0B540 *, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern char *func_08898694(Unk09A0B540 *, s32, s32);

u8 func_09A7B5A0_lobby_task(Unk09B22D70 *p) {
    u8 r;

    r = 0;
    switch (p->unk12D99) {
    case 0:
        D_089CC434->vfunc_34(0x50, (void *)func_08898694(D_09A0B540, 0xE, D_089CC434->vfunc_18(0x50)), -1, 0, 0, 1);
        p->unk12D99++;
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            p->unk12D99 = 0;
            r = 1;
        }
        break;
    }
    return r;
}

}

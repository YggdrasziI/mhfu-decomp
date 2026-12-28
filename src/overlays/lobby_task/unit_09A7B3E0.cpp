/* unit_09A7B3E0: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B3E0_lobby_task.
 */
#include "unk_queue.h"
#include "unk_heap.h"
#include "unk_lobby.h"
#include "unk_main.h"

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

extern Unk08A631A0 *D_08A631A0;
extern u16 D_09B03F18_lobby_task[];

u8 func_09A7B3E0_lobby_task(Unk09B22D70 *p) {
    u16 id;
    u8 r;

    r = 0;
    switch (p->unk12D93) {
    case 0:
        id = D_09B03F18_lobby_task[D_08A631A0->unkF7A574];
        if (p->unk12D96 != id) {
            if (func_08898898(D_09A0B540, 4)) {
                func_08898748(D_09A0B540, 4);
            }
            D_089CC434->vfunc_34(id, (void *)func_08898694(D_09A0B540, 4, D_089CC434->vfunc_18(id)), -1, 0, 0, 1);
            p->unk12D96 = id;
            p->unk12D93++;
        } else {
            r = 1;
        }
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            p->unk12D93 = 0;
            r = 1;
        }
        break;
    }
    return r;
}

}

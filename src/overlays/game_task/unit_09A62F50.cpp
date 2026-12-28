/* unit_09A62F50: 0x09A62F50-0x09A63090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62F50_game_task.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_main.h"

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09BB7300_game_task[];
extern Unk09A0B540 *D_09A0B540;

extern char *func_08898898(Unk09A0B540 *, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern char *func_08898694(Unk09A0B540 *, s32, s32);
}

u8 Unk09A44C5C::func_09A62F50_game_task() {
    u16 id;
    u8 r;

    r = 0;
    switch (this->unk3E) {
    case 0:
        id = D_09BB7300_game_task[D_08A631A0->unkF7A574];
        if (this->unk3C != id) {
            if (func_08898898(D_09A0B540, 4)) {
                func_08898748(D_09A0B540, 4);
            }
            D_089CC434->vfunc_34(id, (void *)func_08898694(D_09A0B540, 4, D_089CC434->vfunc_18(id)), -1, 0, 0, 1);
            this->unk3C = id;
            this->unk3E++;
        } else {
            r = 1;
        }
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            this->unk3E = 0;
            r = 1;
        }
        break;
    }
    return r;
}


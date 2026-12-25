/* unit_09A62F50: 0x09A62F50-0x09A63090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62F50_game_task.
 */
#include "unk_heap.h"
#include "unk_main.h"

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct V34 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30();
    virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38();
} V34;

typedef struct Obj {
    char pad[0x3C];
    u16 id;
    u8 state;
} Obj;

extern "C" {

extern V34 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09BB7300_game_task[];
extern Unk09A0B540 *D_09A0B540;

extern s32 func_08898898(Unk09A0B540 *, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);

u8 func_09A62F50_game_task(Obj *p) {
    u16 id;
    u8 r;

    r = 0;
    switch (p->state) {
    case 0:
        id = D_09BB7300_game_task[D_08A631A0->unkF7A574];
        if (p->id != id) {
            if (func_08898898(D_09A0B540, 4)) {
                func_08898748(D_09A0B540, 4);
            }
            D_089CC434->vfunc_34(id, func_08898694(D_09A0B540, 4, D_089CC434->vfunc_18(id)), -1, 0, 0, 1);
            p->id = id;
            p->state++;
        } else {
            r = 1;
        }
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            p->state = 0;
            r = 1;
        }
        break;
    }
    return r;
}

}

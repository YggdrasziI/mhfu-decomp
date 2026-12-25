/* unit_09A7B1D0: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B1D0_lobby_task.
 */
#include "unk_heap.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_main.h"

typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct V34 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30();
    virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38();
} V34;

extern "C" {

extern V34 *D_089CC434;
extern Unk09A0B540 *D_09A0B540;

extern s32 func_08898898(Unk09A0B540 *, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09B03EC0_lobby_task[][6];

extern u16 func_088C722C(Unk09A4F060 *, s32, u16);

s32 func_09A7B1D0_lobby_task(Unk09B22D70 *p, u16 arg1) {
    s32 r;
    s32 buf;
    s32 n;
    u16 id;

    r = 0;
    switch (p->unk12D92) {
    case 0:
        n = D_08A631A0->unkF7A574;
        id = D_09B03EC0_lobby_task[n][func_088C722C(D_09A4F060, 0, arg1)];
        if (p->unk12D94 != id) {
            if (id != 0xFFFF) {
                if (func_08898898(D_09A0B540, 5)) {
                    func_08898748(D_09A0B540, 5);
                }
                buf = func_08898694(D_09A0B540, 5, D_089CC434->vfunc_18(id));
                D_089CC434->vfunc_34(id, buf, -1, 0, 0, 1);
                p->unk12D8C = buf;
                p->unk12D94 = id;
                p->unk12D92++;
            } else {
                r = 1;
            }
        } else {
            r = 1;
        }
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            p->unk12D92 = 0;
            r = 1;
        }
        break;
    }
    return r;
}

}

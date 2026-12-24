/* unit_09A7B1D0: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B1D0_lobby_task.
 */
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

typedef struct Obj {
    char pad[0x12D8C];
    s32 buf;        /* +0x12D8C */
    char pad90[2];
    u8 state92;     /* +0x12D92 */
    u8 state93;     /* +0x12D93 */
    u16 id94;       /* +0x12D94 */
    u16 id96;       /* +0x12D96 */
    u8 unk98;
    u8 state99;     /* +0x12D99 */
} Obj;

extern "C" {

extern V34 *D_089CC434;
extern s32 D_09A0B540;

extern s32 func_08898898(s32, s32);
extern void func_08898748(s32, s32);
extern s32 func_08898694(s32, s32, s32);

extern Unk08A631A0 *D_08A631A0;
extern s32 D_09A4F060;
extern u16 D_09B03EC0_lobby_task[][6];

extern u16 func_088C722C(s32, s32, u16);

s32 func_09A7B1D0_lobby_task(Obj *p, u16 arg1) {
    s32 r;
    s32 buf;
    s32 n;
    u16 id;

    r = 0;
    switch (p->state92) {
    case 0:
        n = D_08A631A0->unkF7A574;
        id = D_09B03EC0_lobby_task[n][func_088C722C(D_09A4F060, 0, arg1)];
        if (p->id94 != id) {
            if (id != 0xFFFF) {
                if (func_08898898(D_09A0B540, 5)) {
                    func_08898748(D_09A0B540, 5);
                }
                buf = func_08898694(D_09A0B540, 5, D_089CC434->vfunc_18(id));
                D_089CC434->vfunc_34(id, buf, -1, 0, 0, 1);
                p->buf = buf;
                p->id94 = id;
                p->state92++;
            } else {
                r = 1;
            }
        } else {
            r = 1;
        }
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            p->state92 = 0;
            r = 1;
        }
        break;
    }
    return r;
}

}

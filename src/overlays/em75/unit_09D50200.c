/* unit_09D50200: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D50200_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned char u8;

typedef struct Sub {
    char pad0[0x14];
    char *node;     /* 0x14 */
} Sub;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x10];
    Sub sub;        /* 0xF0 */
} Obj;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(Unk09C18FD0_502C *, s32);

void func_09D50200_em75(Obj *o, s32 arg1) {
    Sub *sub;

    if (((char *)o->base.unk84) != 0 && (s32)((*(s32 *)(((char *)o->base.unk84) + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)((char *)o->base.unk84), ((char *)o->base.unk84) + 0x20, 1);
        if ((u8)arg1 == 0) {
            *(s32 *)(((char *)o->base.unk84) + 4) |= 4;
        }
    }
    switch (o->base.unkD) {
    case 2:
    case 3:
        sub = &o->sub;
        if (sub->node != 0 && (s32)((*(s32 *)(sub->node + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)sub->node, sub->node + 0x20, 1);
            if ((u8)arg1 == 0) {
                *(s32 *)(sub->node + 4) |= 4;
            }
        }
        break;
    }
    func_09B671B0((Unk09C18FD0_502C *)o, arg1);
}

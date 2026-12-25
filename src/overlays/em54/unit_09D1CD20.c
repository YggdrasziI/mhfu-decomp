/* unit_09D1CD20: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CD20_em54.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Part {
    char pad0[0x30];
    char *node;     /* 0x30 */
    char pad34[0x1C];
} Part;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x20];
    Part parts[1];  /* 0x100 */
} Obj;

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09D350A0_em54[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(Unk09C18FD0_502C *, s32);

void func_09D1CD20_em54(Obj *o, s32 arg1) {
    s32 n;
    Part *p;
    s32 i;

    n = D_09D350A0_em54[o->base.unkD];
    p = o->parts;

    for (i = 0; i < n; i++, p++) {
        if (p->node != 0) {
            switch (o->base.unkD) {
            case 0:
            case 2:
                if ((s32)((*(s32 *)(p->node + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p->node, p->node + 0x20, 0);
                    if ((u8)arg1 == 0) {
                        *(s32 *)(p->node + 4) |= 4;
                    }
                }
                break;
            }
        }
    }
    if (((char *)o->base.unk84) != 0 && (s32)((*(s32 *)(((char *)o->base.unk84) + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)((char *)o->base.unk84), ((char *)o->base.unk84) + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(((char *)o->base.unk84) + 4) |= 4;
        }
    }
    func_09B671B0((Unk09C18FD0_502C *)o, arg1);
}

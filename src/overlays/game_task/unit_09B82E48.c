/* unit_09B82E48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82E48_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef signed int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Part {
    s16 kind;       /* 0x0 */
    s16 h2;
    char *node;     /* 0x4 */
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
} Part;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x24];
    Part part[3];   /* 0x104 */
} Obj;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, int);

void func_09B82E48_game_task(Obj *o, s32 arg1) {
    Part *p;
    s32 i;

    switch (o->base.unkD) {
    case 4:
        p = o->part;
        for (i = 0; i < 3; i++, p++) {
            if (p->node != 0) {
                if ((s32)((*(s32 *)(p->node + 4) & 4) != 0) == 0) {
                    switch (p->kind) {
                    case 2:
                        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)p->node, p->node + 0x20, 0);
                        break;
                    default:
                        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p->node, p->node + 0x20, 0);
                        break;
                    }
                }
                if ((u8)arg1 == 0) {
                    *(s32 *)(p->node + 4) |= 4;
                }
            }
        }
        break;
    }
    if (((char *)o->base.unk84) != 0 && (s32)((*(s32 *)(((char *)o->base.unk84) + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)((char *)o->base.unk84), ((char *)o->base.unk84) + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(((char *)o->base.unk84) + 4) |= 4;
        }
    }
    func_09B671B0_game_task((Unk09C18FD0_502C *)o, arg1);
}

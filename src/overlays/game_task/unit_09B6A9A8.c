/* unit_09B6A9A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A9A8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Part {
    s16 h0;
    char *node;
    s16 h8;
    s16 hA;
    s32 wC;
} Part;

typedef struct Obj {
    Unk09C18FD0_502C base;
    Part parts[2];  /* 0xE0 */
} Obj;

extern Unk089CBFFC *D_089CBFFC;
extern s8 D_09BFDF30_game_task[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, s32);

void func_09B6A9A8_game_task(Obj *o, s32 arg1) {
    Part *p;
    s32 i;

    switch (D_09BFDF30_game_task[o->base.unkD]) {
    case 1:
        switch (o->base.unkD) {
        case 0x16:
            p = o->parts;
            for (i = 0; i < 2; i++, p++) {
                if (p->node != 0 && (s32)((*(s32 *)(p->node + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p->node, p->node + 0x20, 0);
                    if ((u8)arg1 == 0) {
                        *(s32 *)(p->node + 4) |= 4;
                    }
                }
            }
            break;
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

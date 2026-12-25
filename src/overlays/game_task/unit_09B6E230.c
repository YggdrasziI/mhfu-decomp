/* unit_09B6E230: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E230_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Node {
    char pad0[4];
    s32 flags;
    char pad8[0x18];
    char pos[0x10];
} Node;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, s32);

static inline u8 is_hidden(Node *n) {
    return (n->flags & 4) != 0;
}

static inline void drop(Node **pn, s32 id, u8 keep) {
    if (*pn != 0 && is_hidden(*pn) == 0) {
        func_0884CBD8(D_089CBFFC, id, (UnkObj_A *)(*pn), (*pn)->pos, 0);
        if (keep == 0) {
            (*pn)->flags |= 4;
        }
    }
}

void func_09B6E230_game_task(Unk09C18FD0_502C *o, s32 arg1) {
    Node **pn = (Node **)((char *)o + 0x12C);
    s32 keep = (u8)arg1;

    if ((*pn) != 0 && is_hidden((*pn)) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(*pn), (*pn)->pos, 0);
        if (keep == 0) {
            (*pn)->flags |= 4;
        }
    }
    if ((((Node *)o->unk84)) != 0 && is_hidden((((Node *)o->unk84))) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(((Node *)o->unk84)), (((Node *)o->unk84))->pos, 0);
        if (keep == 0) {
            (((Node *)o->unk84))->flags |= 4;
        }
    }
    func_09B671B0_game_task(o, arg1);
}

/* unit_09B6E230: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6E230_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

typedef struct Node {
    char pad0[4];
    s32 flags;
    char pad8[0x18];
    char pos[0x10];
} Node;

extern "C" {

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

void Unk089BD3A0::func_09B6E230_game_task(s32 arg1) {
    Node **pn = (Node **)((char *)this + 0x12C);
    s32 keep = (u8)arg1;

    if ((*pn) != 0 && is_hidden((*pn)) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(*pn), (*pn)->pos, 0);
        if (keep == 0) {
            (*pn)->flags |= 4;
        }
    }
    if ((((Node *)this->unk84)) != 0 && is_hidden((((Node *)this->unk84))) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(((Node *)this->unk84)), (((Node *)this->unk84))->pos, 0);
        if (keep == 0) {
            (((Node *)this->unk84))->flags |= 4;
        }
    }
    func_09B671B0_game_task(this, arg1);
}

}

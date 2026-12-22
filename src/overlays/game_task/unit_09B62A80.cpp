/* unit_09B62A80: 0x09B62A80-0x09B62C90 (ULES01213, game_task.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * func_09B62A80_game_task destroys the object list at +0x502C (virtual
 * deleting call, then frees each node from the allocator at +0x5000),
 * clears the list fields and resets 96 entries of 0x40 bytes at +0x50A0
 * (with one flag byte each at +0x5038), then two bytes of D_089CC438.
 *
 * C++: virtual call, pointer to member cleared from __ptmf_null.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

struct Node {
    virtual void vfunc_08(s32);
    Node *next;
};

struct C { void m(); };
typedef void (C::*PMF)();

struct Entry {
    s32 pad0;
    s32 a;
    s32 b;
    s32 c;
    char pad10[0x20];
    s32 d;
    PMF f;
};

struct Task {
    char pad0[0x5000];
    char alloc[0x2C];
    Node *head;
    s32 x5030;
    s32 x5034;
    u8 flag[96];
    char pad5098[8];
    Entry ent[96];
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_08859C40(void *, Node *);

void func_09B62A80_game_task(Task *arg0) {
    Node *n;
    Node *next;
    s32 i;

    n = arg0->head;
    if (n != 0) {
        next = n->next;
        if (n != 0) {
            n->vfunc_08(1);
        }
        func_08859C40(arg0->alloc, n);
        n = next;
        while (n != 0) {
            next = n->next;
            if (n != 0) {
                n->vfunc_08(1);
            }
            func_08859C40(arg0->alloc, n);
            n = next;
        }
    }
    arg0->x5030 = 0;
    arg0->head = 0;
    arg0->x5034 = 0;
    for (i = 0; i < 96; i++) {
        arg0->flag[i] = 0;
        arg0->ent[i].a = 3;
        arg0->ent[i].b = 0;
        arg0->ent[i].c = 0;
        arg0->ent[i].d = 0;
        arg0->ent[i].f = 0;
    }
    D_089CC438->unk38C = 0;
    D_089CC438->unk38E = 0;
}

}

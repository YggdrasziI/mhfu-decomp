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
#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

struct Node {
    virtual void vfunc_08(s32);
    Node *next;
};

struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_08859C40(void *, Node *);

void func_09B62A80_game_task(Unk09C18FD0 *arg0) {
    Node *n;
    Node *next;
    s32 i;

    n = (Node *)arg0->unk502C;
    if (n != 0) {
        next = n->next;
        if (n != 0) {
            n->vfunc_08(1);
        }
        func_08859C40(&arg0->unk5000, n);
        n = next;
        while (n != 0) {
            next = n->next;
            if (n != 0) {
                n->vfunc_08(1);
            }
            func_08859C40(&arg0->unk5000, n);
            n = next;
        }
    }
    arg0->unk5030 = 0;
    arg0->unk502C = 0;
    arg0->unk5034 = 0;
    for (i = 0; i < 96; i++) {
        arg0->unk5038[i] = 0;
        arg0->unk50A0[i].unk4 = 3;
        arg0->unk50A0[i].unk8 = 0;
        arg0->unk50A0[i].unkC = 0;
        arg0->unk50A0[i].unk30 = 0;
        *(PMF *)arg0->unk50A0[i].unk34 = 0;
    }
    D_089CC438->unk38C = 0;
    D_089CC438->unk38E = 0;
}

}

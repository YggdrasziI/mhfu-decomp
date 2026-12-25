/* unit_09AB0BC8: 0x09AB0BC8-0x09AB0C78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0BC8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09AB0BC8_game_task: allocates an object with func_09C332C0 from the
 * block at D_09D19760 (type byte at +0x1E8 of the owner), initialises it,
 * stores the owner at +0xC and pushes it at the head of the list at
 * +0x19030 (count at +0x19034). The callee takes the type as a u8: with an
 * s32 parameter the byte is read through a0 before the copy to s1. */

typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
} Obj;

extern Unk09D19760 *D_09D19760;
extern char *func_09C332C0(Unk09D19760 *p, u8 arg1);
extern void func_09C56ED8(Obj *);

void func_09AB0BC8_game_task(Unk09AC46B0 *arg0) {
    Obj *o;
    Unk09D19760 *p;

    o = (Obj *)func_09C332C0(D_09D19760, arg0->unk1E8);
    if (o == 0) {
        return;
    }
    func_09C56ED8(o);
    o->owner = (char *)arg0;
    p = D_09D19760;
    o->prev = 0;
    o->next = 0;
    if (p->unk19030.unk0 != 0) {
        o->next = (Obj *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4++;
}

/* unit_09AB2E68: 0x09AB2E68-0x09AB2FF0 (ULES01213, game_task.ovl)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * func_09AB2E68_game_task removes the object of slot `arg1` (slots at
 * +0x1220, count at +0x1270): drops its reference in D_09D19760, takes it
 * out of its list of D_08A62C5C (heads at +0x80028, tails at +0x80064,
 * count at +0x800A0), destroys it through its first virtual function and
 * frees it.
 *
 * C++: virtual call.
 */
#include "unk_models.h"
#include "unk_files.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;

struct Obj {
    virtual void vfunc_08(s32);
};

#define NEXT(o) (*(Obj **)((char *) (o) + 0x1C4))
#define PREV(o) (*(Obj **)((char *) (o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *) (o) + 0x1C0))

struct Task {
    char pad0[0x1220];
    Obj *slot[20];
    s32 count;
};

extern "C" {

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Unk08A62C5C *D_08A62C5C;

extern signed char func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C33EE0(Unk09D19760 *, u8);
extern void func_088688C8(Unk08A62C5C *, Obj *);
extern void func_08859C40(void *, Obj *);

static inline void unlink(Obj *obj, Unk08A62C5C *g) {
    Obj *next = NEXT(obj);
    Obj *prev = PREV(obj);

    if (next == 0 && prev == 0) {
        if (((void **)&g->unk80028)[LIST(obj)] != obj) {
            return;
        }
        ((void **)&g->unk80028)[LIST(obj)] = 0;
    }
    if (next != 0) {
        if (prev != 0) {
            PREV(next) = prev;
        } else {
            ((void **)&g->unk80028)[LIST(obj)] = next;
            PREV(next) = 0;
        }
    }
    if (prev != 0) {
        if (next != 0) {
            NEXT(prev) = next;
        } else {
            NEXT(prev) = 0;
            ((void **)&g->unk80064)[LIST(obj)] = prev;
        }
    }
    g->unk800A0--;
}

void func_09AB2E68_game_task(Task *arg0, s32 arg1) {
    Obj **slot;
    Obj *obj;
    Unk08A62C5C *g;

    if (arg0->count != 0) {
        slot = (Obj **)((char *)(arg1 * 4) + (s32)arg0 + 0x1220);
        func_09C33EE0(D_09D19760, func_088DE060(D_09A4F0D0, *(u8 *)((char *)*slot + 0x1E8)));
        func_088688C8(D_08A62C5C, *slot);
        unlink(*slot, D_08A62C5C);
        obj = *slot;
        g = D_08A62C5C;
        if (obj != 0) {
            obj->vfunc_08(1);
        }
        func_08859C40((char *)&g->unk80000, obj);
        *slot = 0;
        arg0->count--;
    }
}

}

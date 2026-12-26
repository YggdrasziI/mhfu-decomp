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
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;

#define NEXT(o) (*(UnkObj_A **)((char *) (o) + 0x1C4))
#define PREV(o) (*(UnkObj_A **)((char *) (o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *) (o) + 0x1C0))

extern "C" {

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Unk08A62C5C *D_08A62C5C;

extern signed char func_088DE060(Unk09A4F0D0 *, s32);
extern void func_09C33EE0(Unk09D19760 *, u8);
extern void func_088688C8(Unk08A62C5C *, UnkObj_A *);
extern void func_08859C40(void *, UnkObj_A *);

static inline void unlink(UnkObj_A *obj, Unk08A62C5C *g) {
    UnkObj_A *next = NEXT(obj);
    UnkObj_A *prev = PREV(obj);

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

void func_09AB2E68_game_task(Unk09C121B0 *arg0, s32 arg1) {
    UnkObj_A **slot;
    UnkObj_A *obj;
    Unk08A62C5C *g;

    if (arg0->unk1270 != 0) {
        slot = (UnkObj_A **)((char *)(arg1 * 4) + (s32)arg0 + 0x1220);
        func_09C33EE0(D_09D19760, func_088DE060(D_09A4F0D0, *(u8 *)((char *)*slot + 0x1E8)));
        func_088688C8(D_08A62C5C, *slot);
        unlink(*slot, D_08A62C5C);
        obj = *slot;
        g = D_08A62C5C;
        delete obj;
        func_08859C40((char *)&g->unk80000, obj);
        *slot = 0;
        arg0->unk1270--;
    }
}

}

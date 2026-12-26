/* unit_09ADC100: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC100_lobby_task.
 */

/* Removes object `arg1` of the group: takes it out of its list of D_08A62C5C,
 * destroys it and frees it (as func_088DC8DC, src/unit_088DC8DC.cpp). */

#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_models.h"

typedef int s32;

#define NEXT(o) (*(UnkObj_A **)((char *)(o) + 0x1C4))
#define PREV(o) (*(UnkObj_A **)((char *)(o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *)(o) + 0x1C0))

extern "C" {

extern Unk08A62C5C *D_08A62C5C;

extern void func_08859C40(void *, UnkObj_A *);
extern void func_08868968(Unk08A62C5C *, UnkObj_A *);
extern void func_09ADB388_lobby_task(Unk09B23A98 *, UnkObj_A *);

static inline void unlink(Unk08A62C5C *g, UnkObj_A *obj) {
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

void func_09ADC100_lobby_task(Unk09B23A98 *arg0, s32 arg1) {
    UnkObj_A *obj;
    Unk08A62C5C *g;

    if (arg0->unk5C > 0) {
        obj = (UnkObj_A *)arg0->unkC[arg1];
        if (obj != 0) {
            func_08868968(D_08A62C5C, obj);
            func_09ADB388_lobby_task(arg0, obj);
            unlink(D_08A62C5C, obj);
            g = D_08A62C5C;
            delete obj;
            func_08859C40((char *)&g->unk80000, obj);
        }
    }
}

}

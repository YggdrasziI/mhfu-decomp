/* unit_09ADC250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC250_lobby_task.
 */

#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_models.h"

#pragma optimize_for_size off

/* Removes every object of the group (as func_09ADC100_lobby_task). */

typedef int s32;

#define NEXT(o) (*(UnkObj_A **)((char *)(o) + 0x1C4))
#define PREV(o) (*(UnkObj_A **)((char *)(o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *)(o) + 0x1C0))

extern "C" {

extern Unk08A62C5C *D_08A62C5C;

extern void func_08859C40(void *, UnkObj_A *);
extern void func_08868968(Unk08A62C5C *, UnkObj_A *);

static inline void unlink(Unk08A62C5C *g, UnkObj_A *obj) {
    UnkObj_A *next = NEXT(obj);
    UnkObj_A *prev = PREV(obj);

    if (next == 0 && prev == 0) {
        if (g->unk80028[LIST(obj)] != obj) {
            return;
        }
        g->unk80028[LIST(obj)] = 0;
    }
    if (next != 0) {
        if (prev != 0) {
            PREV(next) = prev;
        } else {
            g->unk80028[LIST(obj)] = next;
            PREV(next) = 0;
        }
    }
    if (prev != 0) {
        if (next != 0) {
            NEXT(prev) = next;
        } else {
            NEXT(prev) = 0;
            g->unk80064[LIST(obj)] = prev;
        }
    }
    g->unk800A0--;
}

void func_09ADC250_lobby_task(Unk09B23A98 *arg0) {
    UnkObj_A *obj;
    s32 i;
    Unk08A62C5C *g;

    for (i = 0; i < arg0->unk5C; i++) {
        obj = (UnkObj_A *)arg0->unkC[i];
        *((char *)obj + 0x484) = 0;
        func_08868968(D_08A62C5C, obj);
        unlink(D_08A62C5C, obj);
        g = D_08A62C5C;
        delete obj;
        func_08859C40(&g->unk80000, obj);
        arg0->unkC[i] = 0;
    }
    arg0->unk5C = 0;
}

}

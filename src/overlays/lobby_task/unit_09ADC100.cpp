/* unit_09ADC100: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC100_lobby_task.
 */

/* Removes object `arg1` of the group: takes it out of its list of D_08A62C5C,
 * destroys it and frees it (as func_088DC8DC, src/unit_088DC8DC.cpp). */

#include "unk_models.h"

typedef int s32;

struct Obj {
    virtual void v08(s32);
};

#define NEXT(o) (*(Obj **)((char *)(o) + 0x1C4))
#define PREV(o) (*(Obj **)((char *)(o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *)(o) + 0x1C0))

struct Group {
    char pad0[0xC];
    Obj *slot[20];
    s32 count;
};

extern "C" {

extern Unk08A62C5C *D_08A62C5C;

extern void func_08859C40(void *, Obj *);
extern void func_08868968(Unk08A62C5C *, Obj *);
extern void func_09ADB388_lobby_task(Group *, Obj *);

static inline void unlink(Unk08A62C5C *g, Obj *obj) {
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

void func_09ADC100_lobby_task(Group *arg0, s32 arg1) {
    Obj *obj;
    Unk08A62C5C *g;

    if (arg0->count > 0) {
        obj = arg0->slot[arg1];
        if (obj != 0) {
            func_08868968(D_08A62C5C, obj);
            func_09ADB388_lobby_task(arg0, obj);
            unlink(D_08A62C5C, obj);
            g = D_08A62C5C;
            if (obj != 0) {
                obj->v08(1);
            }
            func_08859C40((char *)&g->unk80000, obj);
        }
    }
}

}

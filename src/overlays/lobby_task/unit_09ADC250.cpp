/* unit_09ADC250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC250_lobby_task.
 */

#pragma optimize_for_size off

/* Removes every object of the group (as func_09ADC100_lobby_task). */

typedef int s32;

struct Obj {
    virtual void v08(s32);
};

#define NEXT(o) (*(Obj **)((char *)(o) + 0x1C4))
#define PREV(o) (*(Obj **)((char *)(o) + 0x1C8))
#define LIST(o) (*(s32 *)((char *)(o) + 0x1C0))

struct Heap {
    char pad0[0x80000];
    char alloc[0x28];
    Obj *head[15];
    Obj *tail[15];
    s32 count;
};

struct Group {
    char pad0[0xC];
    Obj *slot[20];
    s32 count;
};

extern "C" {

extern Heap *D_08A62C5C;

extern void func_08859C40(void *, Obj *);
extern void func_08868968(Heap *, Obj *);

static inline void unlink(Heap *g, Obj *obj) {
    Obj *next = NEXT(obj);
    Obj *prev = PREV(obj);

    if (next == 0 && prev == 0) {
        if (g->head[LIST(obj)] != obj) {
            return;
        }
        g->head[LIST(obj)] = 0;
    }
    if (next != 0) {
        if (prev != 0) {
            PREV(next) = prev;
        } else {
            g->head[LIST(obj)] = next;
            PREV(next) = 0;
        }
    }
    if (prev != 0) {
        if (next != 0) {
            NEXT(prev) = next;
        } else {
            NEXT(prev) = 0;
            g->tail[LIST(obj)] = prev;
        }
    }
    g->count--;
}

void func_09ADC250_lobby_task(Group *arg0) {
    Obj *obj;
    s32 i;
    Heap *g;

    for (i = 0; i < arg0->count; i++) {
        obj = arg0->slot[i];
        *((char *)obj + 0x484) = 0;
        func_08868968(D_08A62C5C, obj);
        unlink(D_08A62C5C, obj);
        g = D_08A62C5C;
        if (obj != 0) {
            obj->v08(1);
        }
        func_08859C40(g->alloc, obj);
        arg0->slot[i] = 0;
    }
    arg0->count = 0;
}

}

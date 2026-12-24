/* unit_09D1A260: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A260_em75.
 */
#include "unk_objects.h"

/* func_09D1A260_em75: allocates an object (func_09C2FCB0), initialises it
 * (func_09C56ED8), stores the entity and pushes it at the head of the list at
 * D_09D19760 + 0x19030 (count at +0x19034).
 * Close relative of func_09D1B8C0_em75 (unit_09D1B8C0.c).
 */

typedef int s32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern Obj *func_09C2FCB0(char *);
extern void func_09C56ED8(Obj *);

void func_09D1A260_em75(UnkObj_A *ent) {
    Obj *o;
    char *g;

    o = func_09C2FCB0(D_09D19760);
    if (o != 0) {
        func_09C56ED8(o);
        o->ent = (char *)ent;
        g = D_09D19760;
        o->prev = 0;
        o->next = 0;
        if (((List *)(g + 0x19030))->head != 0) {
            o->next = ((List *)(g + 0x19030))->head;
            ((List *)(g + 0x19030))->head->prev = o;
        }
        ((List *)(g + 0x19030))->head = o;
        ((List *)(g + 0x19030))->count++;
    }
}

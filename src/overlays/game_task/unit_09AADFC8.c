/* unit_09AADFC8: func_09AADFC8_game_task, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AADFC8_game_task.
 */
#include "unk_objects.h"

/* func_09AADFC8_game_task: if the entity passes func_08865BAC, allocates an
 * object (func_09C31790), initialises it (func_09C56ED8), stores the entity
 * and pushes it at the head of the list at D_09D19760 + 0x19030 (count at
 * +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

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
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C31790(char *);
extern void func_09C56ED8(Obj *);

void func_09AADFC8_game_task(char *ent) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C31790(D_09D19760);
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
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
}

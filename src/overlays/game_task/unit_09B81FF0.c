/* unit_09B81FF0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81FF0_game_task.
 */
#include "unk_nodes.h"

typedef signed int s32;
typedef short s16;

typedef struct Part {
    s16 kind;       /* 0x0 */
    s16 h2;
    char *node;     /* 0x4 */
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
} Part;

typedef struct Obj {
    char *vt;
    char pad4[0x100];
    Part part[3];   /* 0x104 */
} Obj;

extern char D_089BD4B0;
extern char *func_09B67078_game_task(Unk09C18FD0_502C *);

Obj *func_09B81FF0_game_task(Obj *o) {
    Part *p;
    s32 i;

    func_09B67078_game_task((Unk09C18FD0_502C *)o);
    o->vt = &D_089BD4B0;
    p = o->part;
    for (i = 0; i < 3; i++, p++) {
        if (p->node != 0) {
            p->node = 0;
        }
    }
    return o;
}

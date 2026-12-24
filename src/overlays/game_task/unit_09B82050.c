/* unit_09B82050: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82050_game_task.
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
    char pad4[0x80];
    char *node;     /* 0x84 */
    char pad88[0x7C];
    Part part[3];   /* 0x104 */
} Obj;

extern char D_089BD4B0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void *func_09B67110_game_task(int *p, s16 f);
extern void func_09B67160_game_task(int);

Obj *func_09B82050_game_task(Obj *o, s16 flag) {
    Part *p;
    s32 i;

    if (o != 0) {
        o->vt = &D_089BD4B0;
        if (o->node != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, o->node);
        }
        p = o->part;
        for (i = 0; i < 3; i++, p++) {
            if (p->node != 0) {
                func_09B66CF8_game_task(D_09C18FD0_game_task, p->node);
                p->node = 0;
            }
        }
        func_09B67110_game_task((int *)o, 0);
        if (flag > 0) {
            func_09B67160_game_task((int)o);
        }
    }
    return o;
}

/* unit_09A72C88: 0x09A72C88-0x09A72D48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A72C88_game_task.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off
typedef short s16;
typedef int s32;

typedef struct Ent {
    char pad0[4];
    struct Ent *next;
    char pad8[4];
    char *owner;
    char pad10[0x38];
    s32 flags;
} Ent;

extern char D_089BB330;
extern Unk09D19760 *D_09D19760;
extern void func_0886454C(s32);
extern char **func_09A652D8_game_task(char **, s16);

char **func_09A72C88_game_task(char **arg0, s16 arg1) {
    Ent *e;

    if (arg0 != 0) {
        *arg0 = &D_089BB330;
        if (D_09D19760->unk19030.unk4 != 0) {
            for (e = (Ent *)D_09D19760->unk19030.unk0; e != 0; e = e->next) {
                if (e->owner != 0 && e->owner == (char *)arg0) {
                    e->flags |= 2;
                }
            }
        }
        func_09A652D8_game_task(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}

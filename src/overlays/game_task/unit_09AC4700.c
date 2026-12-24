/* unit_09AC4700: 0x09AC4700-0x09AC47C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC4700_game_task.
 */
#include "unk_nodes.h"

/* func_09AC4700_game_task: destructor-shaped; stores the table D_089BBF78
 * at offset 0, and if the word at D_09D19760 + 0x19034 is set, walks the list
 * at D_09D19760 + 0x19030 (next at 0x4) and sets bit 1 of the word at 0x48 of
 * every entry whose 0xC field is this object; then calls func_088644E8 and
 * frees the object when arg1 > 0. */

typedef short s16;
typedef int s32;

typedef struct Ent {
    char pad0[4];
    struct Ent *next; /* 0x4 */
    char pad8[4];
    void *owner; /* 0xC */
    char pad10[0x38];
    s32 flags; /* 0x48 */
} Ent;

extern Unk09D19760 *D_09D19760;
extern char D_089BBF78;
extern void * func_088644E8(void *, s16);
extern void func_0886454C(s32);

void *func_09AC4700_game_task(char **arg0, s16 arg1) {
    Ent *e;
    void *o;

    if (arg0 != 0) {
        *arg0 = &D_089BBF78;
        if (D_09D19760->unk19030.unk4 != 0) {
            e = (Ent *)D_09D19760->unk19030.unk0;
            if (e != 0) {
                do {
                    o = e->owner;
                    if (o != 0 && o == arg0) {
                        e->flags |= 2;
                    }
                    e = e->next;
                } while (e != 0);
            }
        }
        func_088644E8(arg0, 0);
        if (arg1 > 0) {
            func_0886454C((s32) arg0);
        }
    }
    return arg0;
}

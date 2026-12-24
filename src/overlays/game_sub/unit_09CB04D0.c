/* unit_09CB04D0: 0x09CB04D0-0x09CB05B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB04D0_game_sub.
 */
#include "unk_objects.h"

/* func_09CB04D0_game_sub: if a is non-null and the entity b passes
 * func_08865BAC, allocates an object (func_09C30660_game_sub, with the
 * entity's byte at +0x1E8), initialises it (func_09C56ED8_game_sub), stores
 * a, a flag and the entity, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    void *a;
    char pad10[0x14];
    u8 b24;
    char pad25[0x43];
    char *ent;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C30660_game_sub(char *, u8);
extern void func_09C56ED8_game_sub(Obj *);

void func_09CB04D0_game_sub(void *a, char *ent) {
    Obj *o;
    char *g;

    if (a != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C30660_game_sub(D_09D19760_game_sub, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->a = a;
            o->b24 = 1;
            o->ent = ent;
            g = D_09D19760_game_sub;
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

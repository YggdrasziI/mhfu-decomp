/* unit_09CA8098: 0x09CA8098-0x09CA8190, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA8098_game_sub.
 */
#include "unk_objects.h"

/* func_09CA8098_game_sub: for kinds 2 and 3, if the entity passes
 * func_08865BAC, allocates an object (func_09C2FB78_game_sub), initialises it
 * (func_09C56ED8_game_sub), stores the entity and the kind, and pushes it at
 * the head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    char pad10[0x14];
    u8 b24;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2FB78_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09CA8098_game_sub(char *ent, s32 a) {
    Obj *o;
    char *g;

    if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        switch ((u8)a) {
        case 2:
        case 3:
            o = func_09C2FB78_game_sub(D_09D19760_game_sub);
            if (o != 0) {
                func_09C56ED8_game_sub(o);
                o->ent = ent;
                o->b24 = a;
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
            break;
        }
    }
}

/* unit_09D1D4D8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D4D8_em75.
 * Same shape as func_09D1B8C0_em75 (src/overlays/em75/unit_09D1B8C0.c), with
 * the object allocated by func_09C30208 and a byte argument stored at +0x24.
 */
#include "unk_objects.h"

/* func_09D1D4D8_em75: if the entity passes func_08865BAC, allocates an
 * object (func_09C30208, with the entity byte at +0x1E8), initialises it
 * (func_09C56ED8), stores the entity and the byte argument and pushes it at
 * the head of the list at D_09D19760 + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    u8 *ent;
    char pad10[0x14];
    u8 b24;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C30208(char *, u8);
extern void func_09C56ED8(Obj *);

void func_09D1D4D8_em75(u8 *ent, u8 arg1) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C30208(D_09D19760, ent[0x1E8]);
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
            o->b24 = arg1;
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

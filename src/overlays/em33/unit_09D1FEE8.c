/* unit_09D1FEE8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FEE8_em33.
 * Close to func_09D205C8_em33 (src/overlays/em33/unit_09D205C8.c): other
 * allocator (func_09C31A38) and a halfword stored at +0x60 of the object.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    char pad10[0x50];
    s16 unk60;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C31A38(char *, u8);
extern void func_09C56ED8(Obj *);

void func_09D1FEE8_em33(char *ent, s16 arg1) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C31A38(D_09D19760, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
            o->unk60 = arg1;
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

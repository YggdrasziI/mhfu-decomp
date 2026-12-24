/* unit_09D341A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D341A8_em54.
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
    s16 unk62;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C313B0(char *, u8);
extern void func_09C56ED8(Obj *);

static inline u8 is_kind(char *ent) {
    u8 r = 1;

    if (*(u8 *)(ent + 0x1E8) != 0x40 && *(u8 *)(ent + 0x1E8) != 0x41) {
        r = 0;
    }
    return r;
}

void func_09D341A8_em54(char *ent, s16 arg1, s16 arg2) {
    Obj *o;
    char *g;

    if (ent == 0 || *(u8 *)(ent + 0x1E9) != 1 || is_kind(ent) == 0) {
        return;
    }
    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C313B0(D_09D19760, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
            o->unk60 = arg1;
            o->unk62 = arg2;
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

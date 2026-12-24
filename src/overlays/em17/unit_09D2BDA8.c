/* unit_09D2BDA8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2BDA8_em17.
 * Same shape as func_09D2B860_em17 (unit_09D2B860.c), allocating with
 * func_09C33148 (pool D_09D19760, kind = byte at entity + 0x1E8).
 */
#include "unk_objects.h"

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
extern Obj *func_09C33148(char *, u8);
extern void func_09C56ED8(Obj *);

void func_09D2BDA8_em17(UnkObj_A *ent) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC(ent) != 0) {
        o = func_09C33148(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = (char *)ent;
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

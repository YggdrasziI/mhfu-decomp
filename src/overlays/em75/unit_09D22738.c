/* unit_09D22738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22738_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;        /* 0x10 */
    char pad20[0x50];
    Vec pos2;       /* 0x70 */
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern s32 func_08865BAC(void *);
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern Obj *func_09C32148(char *, u8);
extern void func_09C56ED8(Obj *);

void func_09D22738_em75(UnkObj_A *ent) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((char *)ent) != 0) {
        o = func_09C32148(D_09D19760, ent->unk1E8);
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = (char *)ent;
            func_08865F24(ent, &o->pos, 0x2B);
            func_08865F24(ent, &o->pos2, 0x29);
            o->pos.y = ent->unk2CC;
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

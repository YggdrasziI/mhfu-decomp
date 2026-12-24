/* unit_09D210A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D210A8_em75.
 * Same as func_09AADFC8_game_task with another allocator and the float
 * argument stored at +0x60.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    char pad10[0x60 - 0x10];
    f32 scale;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C304F8(char *);
extern void func_09C56ED8(Obj *);

void func_09D210A8_em75(char *ent, f32 scale) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C304F8(D_09D19760);
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
            o->scale = scale;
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

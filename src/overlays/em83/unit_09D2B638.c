/* unit_09D2B638: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B638_em83.
 * Same code as func_09AB0020_game_task (src/overlays/game_task/unit_09AB0020.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D2B638_em83: if the entity passes func_08865BAC, allocates an
 * object with func_09C32A18 (type byte at +0x1E8 of the entity), initialises
 * it (func_09C56ED8), stores the entity and a copy of the vector, and pushes
 * it at the head of the list at D_09D19760 + 0x19030 (count at +0x19034).
 */

typedef int s32;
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
    Vec pos;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C32A18(char *, u8);
extern void func_09C56ED8(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D2B638_em83(char *ent, Vec *v) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C32A18(D_09D19760, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
            vec_copy(v, &o->pos);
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

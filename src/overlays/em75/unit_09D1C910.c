#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1C910: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C910_em75.
 * If the owner passes func_08865BAC, allocates an effect object, sets its
 * scale, kind (from the owner's type) and two optional vectors, and pushes it
 * at the head of the list at D_09D19760 + 0x19030 (count at +0x19034).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[0x3F];
    f32 scale;
    char pad68[8];
    Vec v70;
    Vec v80;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C30090(char *, u8);
extern void func_09C56ED8(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09D1C910_em75(char *owner, f32 scale, Vec *a, Vec *b) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)owner) != 0) {
        o = func_09C30090(D_09D19760, *(u8 *)(owner + 0x1E8));
        if (o != 0) {
            func_09C56ED8(o);
            o->owner = owner;
            o->scale = scale;
            switch (*(u8 *)(owner + 0x1E8)) {
            case 0x4B:
            case 0x51:
                o->kind = 0;
                break;
            case 0x4C:
                o->kind = 1;
                break;
            case 0x58:
                o->kind = 2;
                break;
            }
            if (a != 0) {
                vec_copy(&o->v70, a);
            } else {
                vec_zero(&o->v70);
            }
            if (b != 0) {
                vec_copy(&o->v80, b);
            } else {
                vec_zero(&o->v80);
            }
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

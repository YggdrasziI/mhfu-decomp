/* unit_09C8ABE8: 0x09C8ABE8-0x09C8AD94, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8ABE8_game_sub.
 */
#include "unk_objects.h"

/* func_09C8ABE8_game_sub: unless the kind is 0x1E with no entity, requires
 * the entity to pass func_08865BAC; builds a vector (func_09C8FD00_game_sub),
 * rejects it if func_09C91320_game_sub says so, then allocates an object
 * (func_09C2EE50_game_sub), initialises it (func_09C56ED8_game_sub), fills it
 * and pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034).
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[5];
    u8 b2A;
    u8 b2B;
    char pad2C[0x10];
    f32 scale;
    char pad40[0x2E0 - 0x40];
    s32 w2E0;
    char pad2E4[0xC];
    Vec v2F0;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2EE50_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern s16 func_09C8FD00_game_sub(Vec *, char *, s32, s32, Vec *);
extern s32 func_09C91320_game_sub(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C8ABE8_game_sub(char *ent, s32 a, s32 kind, s32 b, f32 scale, Vec *pos) {
    Vec v;
    Obj *o;
    char *g;

    if ((u8)kind != 0x1E) {
        if (ent == 0 || (u8)func_08865BAC((UnkObj_A *)ent) == 0) {
            return;
        }
    } else {
        if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) == 0) {
            return;
        }
    }
    if ((u8)func_09C91320_game_sub(&v, func_09C8FD00_game_sub(&v, ent, kind, b, pos), scale) != 0) {
        return;
    }
    o = func_09C2EE50_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->w2E0 = a;
        o->b24 = kind;
        o->ent = ent;
        o->scale = scale;
        if (ent != 0) {
            o->scale = o->scale * *(f32 *)(ent + 0x220);
        }
        vec_copy(&v, &o->pos);
        o->b2B = b;
        o->b2A = 0;
        vec_copy(pos, &o->v2F0);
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

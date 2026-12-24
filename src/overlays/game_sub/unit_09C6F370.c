/* unit_09C6F370: 0x09C6F370-0x09C6F4B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6F370_game_sub.
 */
#include "unk_objects.h"

/* func_09C6F370_game_sub: if the entity passes func_08865BAC, computes a
 * vector (func_09C74448_game_sub) and tests it (func_09C74D48_game_sub); when
 * that test is not 1, allocates an object (func_09C2E5B0_game_sub), initialises
 * it, copies the vector into it, sets it up (func_09C73858_game_sub), scales
 * its +0x3C float and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034).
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
    char pad0C[4];
    Vec pos;
    char pad20[0x1C];
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2E5B0_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern s16 func_09C74448_game_sub(Vec *, UnkObj_A *, s32, s32);
extern s32 func_09C74D48_game_sub(char *, Vec *, s32, f32, s32);
extern void func_09C73858_game_sub(Obj *, UnkObj_A *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6F370_game_sub(char *ent, s32 a, s32 b, f32 scale) {
    Vec v;
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        if ((u8)func_09C74D48_game_sub(ent, &v, func_09C74448_game_sub(&v, (UnkObj_A *)ent, a, b), scale, b) != 1) {
            o = func_09C2E5B0_game_sub(D_09D19760_game_sub);
            if (o != 0) {
                func_09C56ED8_game_sub(o);
                vec_copy(&v, &o->pos);
                func_09C73858_game_sub(o, (UnkObj_A *)ent, a, b);
                o->f3C = scale * *(f32 *)(ent + 0x220);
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
    }
}

/* unit_09C6F068: 0x09C6F068-0x09C6F21C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6F068_game_sub.
 */
#include "unk_objects.h"

/* func_09C6F068_game_sub: if the entity passes func_08865BAC, builds a vector
 * (func_09C729F0_game_sub), tests it (func_09C74D48_game_sub), and if the test
 * fails allocates an object (func_09C2E5B0_game_sub), initialises it, copies
 * the vector and parameters into it and pushes it at the head of the list at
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
    char padC[4];
    Vec pos;
    char pad20[0x1C];
    f32 f3C;
    char pad40[0x2A0];
    s16 h2E0;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern s16 func_09C729F0_game_sub(Vec *, UnkObj_A *, s32, s32, s32, s32);
extern s32 func_09C74D48_game_sub(char *, Vec *, f32, s16, s32);
extern Obj *func_09C2E5B0_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern void func_09C72700_game_sub(Obj *, char *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6F068_game_sub(char *ent, s32 a, s32 b, f32 f, s32 c, s32 d) {
    Vec v;
    s16 r;
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        r = func_09C729F0_game_sub(&v, (UnkObj_A *)ent, a, b, d, c);
        if (*(u8 *)(ent + 0x1E9) == 1 && ((u8)b == 4 || (u8)b == 16)) {
            if ((u8)func_09C74D48_game_sub(ent, &v, f, r, b) == 1) {
                return;
            }
        } else {
            if ((u8)func_09C74D48_game_sub(ent, &v, f, r, b) == 1) {
                return;
            }
        }
        o = func_09C2E5B0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            vec_copy(&v, &o->pos);
            o->f3C = f;
            func_09C72700_game_sub(o, ent, a, b);
            o->h2E0 = c;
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

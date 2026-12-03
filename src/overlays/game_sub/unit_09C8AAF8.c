/* unit_09C8AAF8: 0x09C8AAF8-0x09C8ABE8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8AAF8_game_sub.
 */
/* func_09C8AAF8_game_sub: allocates an object (func_09C2EE50_game_sub),
 * initialises it (func_09C56ED8_game_sub), stores two bytes, a float and a
 * vector into it, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    s32 unkC;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[5];
    u8 b2A;
    u8 b2B;
    char pad2C[0x10];
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2EE50_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C8AAF8_game_sub(Vec *pos, s32 a, s32 b, f32 f) {
    Obj *o;
    char *g;

    o = func_09C2EE50_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->b24 = a;
        o->f3C = f;
        o->b2A = 2;
        o->b2B = b;
        o->unkC = 0;
        vec_copy(&o->pos, pos);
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

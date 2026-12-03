/* unit_09C9BC10: 0x09C9BC10-0x09C9BD0C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9BC10_game_sub.
 */
/* func_09C9BC10_game_sub: allocates an object (func_09C2F810_game_sub),
 * initialises it (func_09C56ED8_game_sub), copies two vectors into it, stores
 * two bytes and a float, and pushes it at the head of the list at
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
    char pad0C[4];
    Vec v10;
    char pad20[4];
    u8 b24;
    char pad25[0x3C - 0x25];
    f32 f3C;
    char pad40[0x90 - 0x40];
    Vec v90;
    char padA0[0x460 - 0xA0];
    u8 b460;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2F810_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C9BC10_game_sub(Vec *a, Vec *b, s32 c, f32 f, s32 d) {
    Obj *o;
    char *g;

    o = func_09C2F810_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        vec_copy(&o->v10, a);
        o->b24 = c;
        o->f3C = f;
        o->b460 = d;
        vec_copy(&o->v90, b);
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

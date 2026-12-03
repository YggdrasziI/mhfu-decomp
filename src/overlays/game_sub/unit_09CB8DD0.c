/* unit_09CB8DD0: 0x09CB8DD0-0x09CB8E98, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8DD0_game_sub.
 */

/* func_09CB8DD0_game_sub: allocates an object (func_09C31280_game_sub),
 * initialises it (func_09C56ED8_game_sub), copies a vector into it, stores a
 * byte and pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034).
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
    Vec pos;
    char pad20[4];
    u8 b24;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C31280_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CB8DD0_game_sub(Vec *pos, s32 a) {
    Obj *o;
    char *g;

    o = func_09C31280_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        vec_copy(&o->pos, pos);
        o->b24 = a;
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

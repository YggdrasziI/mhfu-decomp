/* unit_09C60E48: func_09C60E48_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Allocates an object (func_09C647B8_game_sub), initialises it
 * (func_09C56ED8_game_sub), stores a float, a byte and a vector into it, and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034).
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
    char padC[4];
    Vec pos;
    char pad20[0xA];
    u8 b2A;
    char pad2B[0x11];
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C647B8_game_sub(s32, s32, s32);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C60E48_game_sub(s32 a, s32 b, u8 c, Vec *pos, f32 f) {
    Obj *o;
    char *g;

    o = func_09C647B8_game_sub(a, b, 0);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->f3C = f;
        o->b2A = c;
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

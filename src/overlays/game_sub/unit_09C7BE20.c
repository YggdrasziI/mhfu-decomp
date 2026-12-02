/* unit_09C7BE20: 0x09C7BE20-0x09C7BF28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7BE20_game_sub.
 */
/* func_09C7BE20_game_sub: allocates an object (func_09C2E958_game_sub),
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030 (count
 * at +0x19034), initialises it (func_09C56ED8_game_sub), then stores two
 * bytes, a float, a vector and a random halfword into it.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    s32 wC;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[6];
    u8 b2B;
    char pad2C[0xE];
    u16 h3A;
    f32 f3C;
    u8 b40;
    char pad41[0x330 - 0x41];
    u8 b330;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern Obj *func_09C2E958_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C7BE20_game_sub(Vec *pos, s32 a, f32 f, s32 b) {
    Obj *o;
    char *g;

    o = func_09C2E958_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        g = D_09D19760_game_sub;
        o->prev = 0;
        o->next = 0;
        if (((List *)(g + 0x19030))->head != 0) {
            o->next = ((List *)(g + 0x19030))->head;
            ((List *)(g + 0x19030))->head->prev = o;
        }
        ((List *)(g + 0x19030))->head = o;
        ((List *)(g + 0x19030))->count++;
        func_09C56ED8_game_sub(o);
        o->b24 = a;
        o->wC = 0;
        o->b40 = 0;
        o->f3C = f;
        vec_copy(&o->pos, pos);
        o->h3A = func_088900C4(D_08A631A0, 1);
        o->b2B = 0xFF;
        o->b330 = b;
    }
}

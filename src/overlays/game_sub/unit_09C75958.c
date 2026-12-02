/* unit_09C75958: 0x09C75958-0x09C75A78, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C75958_game_sub.
 */
/* func_09C75958_game_sub: allocates an object (func_09C2E6E8_game_sub),
 * initialises it, stores the kind byte, the float and the position; for kinds
 * below 5 stores a random value (func_088900C4); for kinds 0 and 16 calls
 * func_09C752D0_game_sub; then pushes the object at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). Names and structures are
 * hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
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
    char pad25[0x15];
    s16 h3A;
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern Obj *func_09C2E6E8_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern void func_09C752D0_game_sub(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C75958_game_sub(Vec *pos, u8 kind, f32 f) {
    Obj *o;
    char *g;

    o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub(o);
        o->b24 = kind;
        o->wC = 0;
        o->f3C = f;
        vec_copy(pos, &o->pos);
        if (kind < 5) {
            o->h3A = func_088900C4(D_08A631A0, 1);
        }
        if (kind == 0 || kind == 16) {
            func_09C752D0_game_sub(pos, 9, f);
        }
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

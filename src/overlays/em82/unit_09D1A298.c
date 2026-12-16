/* func_09D1A298_em82: allocates an object of kind 0x52 (func_09C318C0),
 * initialises it (func_09C56ED8), fills position, id, scale and two
 * shorts, and pushes it at the head of the list at D_09D19760 + 0x19030
 * (count at +0x19034).
 */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    float x, y, z, w;
} Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char pad0C[4];
    Vec pos;
    char pad20[4];
    u8 id;
    char pad25[0x3B];
    float f60;
    s16 h64;
    s16 h66;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760;
extern Obj *func_09C318C0(char *, u8);
extern void func_09C56ED8(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D1A298_em82(Vec *pos, u8 id, float f, s16 a, u16 b) {
    Obj *o;
    char *g;

    o = func_09C318C0(D_09D19760, 0x52);
    if (o != 0) {
        func_09C56ED8(o);
        vec_copy(&o->pos, pos);
        o->id = id;
        o->f60 = f;
        o->h64 = a;
        o->h66 = b;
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

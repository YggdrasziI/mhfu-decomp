/* unit_09B88728: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88728_game_task.
 * Owns the jump table 0x09C103C8 (9 words).
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

typedef struct Obj {
    char *vt;
    char pad4[8];
    u8 group;       /* 0x0C */
    u8 kind;        /* 0x0D */
    char padE[2];
    char *owner;    /* 0x10 */
    u8 b14;
    char pad15[3];
    u16 id;         /* 0x18 */
    char pad1A[0x26];
    Vec pos;        /* 0x40 */
    char pad50[0x28];
    s32 pm[3];      /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88;
    u8 state;       /* 0x89 */
    u8 b8A;
    u8 b8B;
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    f32 scale;      /* 0xA0 */
    f32 velY;       /* 0xA4 */
    f32 speed;      /* 0xA8 */
    char padAC[8];
    f32 accY;       /* 0xB4 */
    char padB8[0xA];
    s16 timer;      /* 0xC2 */
    s16 hC4;
} Obj;

extern void func_09B87318_game_task(Obj *);
extern void func_09B87720_game_task(Obj *);
extern void func_09B87B08_game_task(Obj *);
extern void func_09B88338_game_task(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B88728_game_task(Obj *o) {
    switch (o->kind) {
    case 0:
    case 1:
    default:
        func_09B87318_game_task(o);
        break;
    case 2:
    case 3:
        func_09B87720_game_task(o);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        func_09B87B08_game_task(o);
        break;
    case 8:
        func_09B88338_game_task(o);
        break;
    }
    if (o->node != 0) {
        vec_copy(&o->pos, &o->node->pos);
        o->node->flags &= ~4;
    }
}

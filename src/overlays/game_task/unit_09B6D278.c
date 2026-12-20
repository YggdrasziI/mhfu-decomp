/* unit_09B6D278: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D278_game_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    s32 vt;
    struct Obj *next;   /* 0x04 */
    struct Obj *prev;   /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    char padE;
    u8 bF;
    char *owner;    /* 0x10 */
    char pad14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[0x4C];
    s16 h66;
    char pad68[0x23];
    u8 state;       /* 0x8B */
    char pad8C[0x38];
    s16 life;       /* 0xC4 */
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
    char padE1[0xF];
    char sub[0x2C]; /* 0xF0 */
    f32 f11C;
    char pad120[0x20];
} Obj;

typedef struct List {
    char pad0[0x502C];
    Obj *head;
    Obj *last;
    s32 count;
} List;

extern List *D_09C18FD0_game_task;
extern void memset(void *, s32, s32);

static inline void list_add(List *l, Obj *o) {
    if (l->head == 0) {
        l->head = o;
    } else {
        o->next = l->head;
        o->prev = 0;
        l->head->prev = o;
        l->head = o;
    }
    l->last = o;
    l->count++;
}

void func_09B6D278_game_task(Obj *o, char *owner, s32 kind, s16 life, u8 b, f32 f) {
    o->bC = 6;
    o->kind = kind;
    o->life = life;
    o->b15 = *(u16 *)(owner + 0x1E6);
    o->bF = *(u8 *)(owner + 0x1E9);
    o->owner = owner;
    o->h66 = *(s32 *)(owner + 0x1F4);
    o->hD0 = *(u16 *)(owner + 0x322);
    o->state = 0;
    o->id = *(u16 *)(owner + 0x29A);
    if (kind == 0xC || kind == 0xD || kind == 0xE) {
        o->bE0 = 0;
    } else {
        o->bE0 = b;
    }
    memset(o->sub, 0, 0x50);
    o->f11C = f;
    list_add(D_09C18FD0_game_task, o);
}

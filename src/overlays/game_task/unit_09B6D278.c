/* unit_09B6D278: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D278_game_task.
 */
#include "unk_objects.h"

#include "unk_nodes.h"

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

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void memset(void *, s32, s32);

static inline void list_add(Unk09C18FD0 *l, Obj *o) {
    if (l->unk502C == 0) {
        l->unk502C = (Unk09C18FD0_502C *)o;
    } else {
        o->next = (Obj *)l->unk502C;
        o->prev = 0;
        l->unk502C->unk8 = (Unk09C18FD0_502C *)o;
        l->unk502C = (Unk09C18FD0_502C *)o;
    }
    l->unk5030 = (Unk09C18FD0_502C *)o;
    l->unk5034++;
}

void func_09B6D278_game_task(Obj *o, UnkObj_A *owner, s32 kind, s16 life, u8 b, f32 f) {
    o->bC = 6;
    o->kind = kind;
    o->life = life;
    o->b15 = owner->unk1E6;
    o->bF = owner->unk1E9;
    o->owner = (char *)owner;
    o->h66 = owner->unk1F4;
    o->hD0 = owner->unk322;
    o->state = 0;
    o->id = owner->unk29A;
    if (kind == 0xC || kind == 0xD || kind == 0xE) {
        o->bE0 = 0;
    } else {
        o->bE0 = b;
    }
    memset(o->sub, 0, 0x50);
    o->f11C = f;
    list_add(D_09C18FD0_game_task, o);
}

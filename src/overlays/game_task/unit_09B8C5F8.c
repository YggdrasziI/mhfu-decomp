/* unit_09B8C5F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C5F8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Row {
    s16 h0;
    char pad2[0x1E];
} Row;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Row D_09C0BD40_game_task[];
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B8C320_game_task(Unk09C18FD0_502C *);
extern void func_09B8C7B0_game_task(char *, char *, UnkObj_A *);
extern void func_09B8C7D8_game_task(char *, char *, UnkObj_A *);

static inline void link(char *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)p;
    } else {
        ((Unk09C18FD0_502C *)p)->unk4 = n;
        ((Unk09C18FD0_502C *)p)->unk8 = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
        g->unk502C = (Unk09C18FD0_502C *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)p;
    g->unk5034 += 1;
}

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x100);
    p = func_09B67158_game_task(0x100, mem);
    if (p != 0) {
        p = func_09B8C320_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B8C5F8_game_task(char *o, UnkObj_A *owner, u16 ang, u8 kind, u8 idx, u8 lv, s16 type) {
    char *mem;
    char *p;
    char *hit;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x100, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        *(u8 *)(p + 0xC) = 0x18;
        *(u8 *)(p + 0xD) = kind;
        *(u8 *)(p + 0x15) = owner->unk1E6;
        *(char **)(p + 0x10) = (char *)owner;
        *(u8 *)(p + 0xF) = owner->unk1E9;
        *(u16 *)(p + 0x18) = owner->unk29A;
        *(s32 *)(p + 0x90) = 0;
        *(s32 *)(p + 0x94) = ang;
        *(u8 *)(p + 0x8B) = idx;
        hit = p + 0xE0;
        *(u16 *)(p + 0xD0) = owner->unk322 * (idx * 2 + 1);
        *(u8 *)(hit + 0xD) = *(s8 *)((char *)owner + 0x60E) & 3;
        *(u8 *)(hit + 0xF) = D_09C0BD40_game_task[kind].h0;
        func_09B8C7B0_game_task(o, hit, owner);
        func_09B8C7D8_game_task(o, hit, owner);
        *(u8 *)(hit + 0x17) = lv;
        *(s16 *)(hit + 0x10) = type;
        link(p);
    }
}

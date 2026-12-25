/* unit_09B72178: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72178_game_task.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Rec {
    u8 kind;
    s16 count;
} Rec;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B6D1B0_game_task(Unk09C18FD0_502C *);
extern void func_09B726A0_game_task(Unk09C18FD0_502C *, s16);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x140);
    p = func_09B67158_game_task(0x140, mem);
    if (p != 0) {
        p = func_09B6D1B0_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

static inline void list_add(Unk09C18FD0 *g, char *p) {
    char *n = ((char *)g->unk502C);

    if (n == 0) {
        *(char **)&g->unk502C = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(((char *)g->unk502C) + 8) = p;
        *(char **)&g->unk502C = p;
    }
    *(char **)&g->unk5030 = p;
    g->unk5034 += 1;
}

void func_09B72178_game_task(Unk09C18FD0_502C *o, Rec *rec, f32 spd) {
    u8 kind = rec->kind;
    s16 count = rec->count;
    s16 i;
    char *mem;
    char *p;

    func_09B726A0_game_task(o, 0);
    for (i = 0; i < count; i++) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x140, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            *(u8 *)(p + 0xC) = 6;
            *(u8 *)(p + 0xD) = kind;
            *(s16 *)(p + 0xC4) = o->unkC4;
            *(u8 *)(p + 0x15) = *(u16 *)(((char *)o->unk10) + 0x1E6);
            *(u8 *)(p + 0xF) = *(u8 *)(((char *)o->unk10) + 0x1E9);
            *(char **)(p + 0x10) = ((char *)o->unk10);
            *(u16 *)(p + 0x66) = o->unk66;
            *(s32 *)(p + 0x90) = o->unk90[0];
            *(s32 *)(p + 0x94) = o->unk90[1];
            *(s32 *)(p + 0x98) = o->unk90[2];
            *(s32 *)(p + 0x9C) = o->unk90[3];
            *(f32 *)(p + 0x40) = o->unk40[0];
            *(f32 *)(p + 0x44) = o->unk40[1];
            *(f32 *)(p + 0x48) = o->unk40[2];
            *(f32 *)(p + 0x4C) = o->unk40[3];
            *(f32 *)(p + 0xA0) = o->unkA0[0];
            *(f32 *)(p + 0xA4) = o->unkA0[1];
            *(f32 *)(p + 0xA8) = o->unkA0[2];
            *(f32 *)(p + 0xAC) = o->unkA0[3];
            *(u16 *)(p + 0xD0) = o->unkD0 * (i * 2 + 1);
            *(u8 *)(p + 0x8B) = i;
            *(u16 *)(p + 0x18) = o->unk18;
            *(f32 *)(p + 0x11C) = spd;
            list_add(D_09C18FD0_game_task, p);
        }
    }
}

/* unit_09B72178: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72178_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);

static inline Unk089BD3A0 *make(char *mem) {
    Unk089BD3A0 *p;

    memset(mem, 0, 0x140);
    p = new (mem) Unk089BD3A0;
    return p;
}

static inline void list_add(Unk09C18FD0 *g, Unk089BD3A0 *p) {
    Unk09C18FD0_502C *n = g->unk502C;

    if (n == 0) {
        g->unk502C = p;
    } else {
        p->unk4 = n;
        p->unk8 = 0;
        g->unk502C->unk8 = p;
        g->unk502C = p;
    }
    g->unk5030 = p;
    g->unk5034 += 1;
}

void Unk089BD3A0::func_09B72178_game_task(Unk09BFED48 *rec, f32 spd) {
    u8 kind = rec->unk0;
    s16 count = rec->unk2;
    s16 i;
    char *mem;
    Unk089BD3A0 *p;

    this->func_09B726A0_game_task(0);
    for (i = 0; i < count; i++) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x140, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            p->unkC = 6;
            p->unkD = kind;
            p->unkC4 = this->unkC4;
            p->unk15 = this->unk10->unk1E6;
            p->unkF = this->unk10->unk1E9;
            p->unk10 = this->unk10;
            p->unk66 = this->unk66;
            p->unk90[0] = this->unk90[0];
            p->unk90[1] = this->unk90[1];
            p->unk90[2] = this->unk90[2];
            p->unk90[3] = this->unk90[3];
            p->unk40.x = this->unk40.x;
            p->unk40.y = this->unk40.y;
            p->unk40.z = this->unk40.z;
            p->unk40.w = this->unk40.w;
            p->unkA0.x = this->unkA0.x;
            p->unkA0.y = this->unkA0.y;
            p->unkA0.z = this->unkA0.z;
            p->unkA0.w = this->unkA0.w;
            p->unkD0 = this->unkD0 * (i * 2 + 1);
            p->unk8B = i;
            p->unk18 = this->unk18;
            p->unkF0.unk2C = spd;
            list_add(D_09C18FD0_game_task, p);
        }
    }
}

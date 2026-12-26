/* unit_09B6A158: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A158_game_task.
 */
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" Unk089CC438 *D_089CC438;
extern "C" Unk08A62D8C *D_08A62D8C;
extern "C" s8 D_09BFDF30_game_task[];
extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" u8 func_08865BAC(UnkObj_A *);
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" char *func_08865F68(UnkObj_A *, s32);
extern "C" s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline Unk089BD35C *make(char *mem) {
    Unk089BD35C *p;

    memset(mem, 0, 0x100);
    p = new (mem) Unk089BD35C;
    return p;
}

static inline u8 is_cur(u16 id, Unk089CC438 *g) {
    return id == g->unk6AF0E;
}

static inline void link(Unk09C18FD0 *g, Unk089BD35C *p) {
    Unk09C18FD0_502C *n;

    n = g->unk502C;
    if (n == 0) {
        g->unk502C = p;
    } else {
        (p)->unk4 = n;
        (p)->unk8 = 0;
        g->unk502C->unk8 = p;
        g->unk502C = p;
    }
    g->unk5030 = p;
    g->unk5034 += 1;
}

extern "C" void func_09B6A158_game_task(Unk09C18FD0_502C *self, UnkObj_A *owner, s32 kind, s32 n) {
    char *mem;
    Unk089BD35C *p;
    char *m;

    if (D_09BFDF30_game_task[kind] != 1 && D_09BFDF30_game_task[kind] != 2 && (u8)func_08865BAC(owner) == 0) {
        return;
    }
    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x100, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        p->unkC = 3;
        p->unkD = kind;
        p->unk8B = n;
        p->unk15 = owner->unk1E6;
        p->unkF = owner->unk1E9;
        p->unkC2 = 0;
        p->unk10 = owner;
        p->unk66 = owner->unk1F4;
        p->unk90[0] = 0;
        p->unk90[1] = owner->unk1F4;
        p->unk90[2] = 0;
        p->unk90[3] = 0;
        p->unk18 = owner->unk29A;
        switch (D_09BFDF30_game_task[kind]) {
        case 1:
        case 2:
            *(f32 *)&p->unk40 = owner->unk200.x;
            p->unk40.y = 21.0f + owner->unk200.y;
            p->unk40.z = owner->unk200.z;
            p->unk40.w = 0.0f;
            p->unk75 = 1;
            break;
        default:
            m = func_08865F68(owner, 0x12);
            *(f32 *)&p->unk40 = *(f32 *)(m + 0x30);
            p->unk40.y = *(f32 *)(m + 0x34);
            p->unk40.z = *(f32 *)(m + 0x38);
            p->unk40.w = 0.0f;
            p->unk75 = 0;
            break;
        }
        if (p->unkD == 0x16 && is_cur(p->unk18, D_089CC438) == 1) {
            func_08883B54(D_08A62D8C, 1, 0x91, 0, (self)->func_09B67BE8_game_task(), 0, &self->unk40, 1, 0, 0, 0);
        }
        *(f32 *)&p->unkA0 = 0.0f;
        p->unkA0.y = 0.0f;
        p->unkA0.z = 0.0f;
        *(f32 *)&p->unkB0 = 0.0f;
        p->unkB0.y = 0.0f;
        p->unkB0.z = 0.0f;
        p->unkD0 = owner->unk322;
        link(D_09C18FD0_game_task, p);
    }
}

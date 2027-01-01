/* unit_09B81258: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81258_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);

static inline void copy_q(Vec *s, Vec *d) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

static inline void link(Unk089BD46C *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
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

static inline Unk089BD46C *make(char *mem) {
    Unk089BD46C *p;
    memset(mem, 0, sizeof(Unk089BD46C));
    p = new (mem) Unk089BD46C;
    return p;
}

static inline void init(Unk089BD46C *p, Unk09C18FD0_502C *o, s32 kind) {
    p->unkC = 9;
    p->unkD = kind;
    p->unk15 = o->unk15;
    p->unkF = o->unkF;
    p->unk10 = o->unk10;
    p->unk66 = o->unk66;
    p->unk18 = o->unk18;
    p->unk8A = 0;
    copy_q(&o->unk40, &p->unk40);
    link(p);
}

void Unk089BD46C::func_09B81258_game_task() {
    s32 kind;
    char *mem;
    Unk089BD46C *p;

    switch (this->unkD) {
    case 0:
    case 7:
    case 8:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x26:
    case 0x37:
        kind = 9;
        break;
    case 1:
        kind = 0x3;
        break;
    case 2:
    case 0x29:
    case 0x38:
        kind = 0xa;
        break;
    case 4:
        kind = 0x5;
        break;
    case 0x14:
        kind = 0x15;
        break;
    case 0x16:
        kind = 0x17;
        break;
    case 0x2a:
        kind = 0x2b;
        break;
    default:
        return;
    }
    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BD46C), 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        init(p, this, kind);
    }
}

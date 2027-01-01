/* unit_09D1E0D8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E0D8_em54.
 */
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" u8 func_08865BAC(UnkObj_A *);
extern "C" void memset(void *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline Unk089BEC5C *make(char *mem) {
    Unk089BEC5C *p;

    memset(mem, 0, sizeof(Unk089BEC5C));
    p = new (mem) Unk089BEC5C;
    return p;
}

static inline void link(Unk089BEC5C *p) {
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

void Unk089BEC5C::func_09D1E0D8_em54(Unk09C18FD0_502C *src, Vec *pos, u8 step) {
    char *mem;
    Unk089BEC5C *p;

    if ((u8)func_08865BAC(src->unk10) == 0) {
        return;
    }
    if (src->unkD >= 5) {
        return;
    }
    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BEC5C), 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        p->unkF = src->unkF;
        p->unk15 = src->unk15;
        p->unk18 = src->unk18;
        p->unkC = 0x27;
        p->unkD = src->unkD;
        p->unk8A = step;
        p->unk88 = 0;
        p->unk10 = src->unk10;
        vec_copy(pos, &p->unk40);
        p->unkD0 = src->unkD0;
        p->unk66 = src->unk66;
        *(u16 *)&p->unkC2 = 0;
        p->unkE0 = ((Unk089BEC5C *)src)->unkE0;
        vec_copy((Vec *)&((Unk089BEC5C *)src)->unkF0, &p->unkF0);
        link(p);
    }
}

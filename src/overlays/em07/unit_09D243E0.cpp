/* unit_09D243E0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D243E0_em07.
 * Sets up the object at p from the source o and the vector v, then links p
 * at the head of the list at +0x502C of D_09C18FD0 (+0x5030 last added,
 * +0x5034 count). Offsets are raw.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
void func_09D243E0_em07(Unk09C18FD0_502C *p, UnkObj_A *o, float *v, s32 arg3);
}

static inline void vec4_copy(float *dst, float *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D243E0_em07(Unk09C18FD0_502C *p, UnkObj_A *o, float *v, s32 arg3)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->unkC = 5;
    p->unkD = arg3;
    p->unk15 = o->unk1E6;
    p->unkF = o->unk1E9;
    p->unkC2 = o->unk324;
    p->unk10 = o;
    p->unk66 = o->unk1F4;
    p->unk90[0] = 0;
    p->unk90[1] = 0;
    p->unk90[2] = 0;
    vec4_copy((float *)(&p->unk40), v);
    o->unk33D = 0;
    o->unk3F8 = 0;
    p->unk89 = 1;
    *(u8 *)((char *)p + 0xE0) = 0;
    g = D_09C18FD0;
    n = g->unk502C;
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

/* unit_09D1E0D8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E0D8_em54.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char D_089BEC5C;
extern Unk09C18FD0 *D_09C18FD0;
extern char *func_08859B44(void *, s32, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09B67078(Unk09C18FD0_502C *);
extern char *func_09B67158(s32, char *);
extern void memset(void *, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x120);
    if ((p = func_09B67158(0x120, mem)) != 0) {
        func_09B67078((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BEC5C;
    }
    return p;
}

static inline void link(char *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0;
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

void func_09D1E0D8_em54(char *self, char *src, Vec *pos, u8 step) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC((UnkObj_A *)*(char **)(src + 0x10)) == 0) {
        return;
    }
    if (*(u8 *)(src + 0xD) >= 5) {
        return;
    }
    mem = func_08859B44(&D_09C18FD0->unk5000, 0x120, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        *(u8 *)(p + 0xF) = *(u8 *)(src + 0xF);
        *(u8 *)(p + 0x15) = *(u8 *)(src + 0x15);
        *(u16 *)(p + 0x18) = *(u16 *)(src + 0x18);
        *(u8 *)(p + 0xC) = 0x27;
        *(u8 *)(p + 0xD) = *(u8 *)(src + 0xD);
        *(u8 *)(p + 0x8A) = step;
        *(u8 *)(p + 0x88) = 0;
        *(char **)(p + 0x10) = *(char **)(src + 0x10);
        vec_copy(pos, (Vec *)(p + 0x40));
        *(u16 *)(p + 0xD0) = *(u16 *)(src + 0xD0);
        *(u16 *)(p + 0x66) = *(u16 *)(src + 0x66);
        *(u16 *)(p + 0xC2) = 0;
        *(u8 *)(p + 0xE0) = *(u8 *)(src + 0xE0);
        vec_copy((Vec *)(src + 0xF0), (Vec *)(p + 0xF0));
        link(p);
    }
}

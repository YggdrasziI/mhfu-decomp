/* unit_09D1E018: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E018_em54.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0;

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D1E018_em54(Unk09C18FD0_502C *p, UnkObj_A *o, s32 kind, u8 mode, Vec *pos) {
    Unk09C18FD0 *g;
    char *n;

    *(u8 *)((char *)p + 0x8A) = 0;
    *(u8 *)((char *)p + 0x88) = 0;
    *(u16 *)((char *)p + 0xD0) = o->unk322;
    *(char **)((char *)p + 0x10) = (char *)o;
    *(u8 *)((char *)p + 0xC) = 0x27;
    *(u8 *)((char *)p + 0xD) = kind;
    *(u8 *)((char *)p + 0xF) = o->unk1E9;
    *(u16 *)((char *)p + 0x18) = o->unk29A;
    *(u8 *)((char *)p + 0xE0) = mode;
    *(u8 *)((char *)p + 0x15) = o->unk1E6;
    *(u16 *)((char *)p + 0x66) = o->unk1F4;
    if ((u32)(*(u8 *)((char *)p + 0xD) - 4) < 2) {
        *(s16 *)((char *)p + 0xC2) = 0;
    } else {
        *(s16 *)((char *)p + 0xC2) = -7;
    }
    if (mode == 1) {
        vec_copy((Vec *)((char *)p + 0xF0), pos);
    }
    g = D_09C18FD0;
    n = ((char *)g->unk502C);
    if (n == 0) {
        *(char **)&g->unk502C = (char *)p;
    } else {
        *(char **)((char *)p + 4) = n;
        *(char **)((char *)p + 8) = 0;
        *(char **)(((char *)g->unk502C) + 8) = (char *)p;
        *(char **)&g->unk502C = (char *)p;
    }
    *(char **)&g->unk5030 = (char *)p;
    g->unk5034 += 1;
}

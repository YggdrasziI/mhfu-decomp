/* unit_09C600B8: 0x09C600B8-0x09C6030C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C600B8_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at
 * 0x09CE7DF0 and 0x09CE7E00.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE7098_game_sub[];
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
s16 func_09C57000_game_sub(void *arg0, char *arg1);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, char *v);
void func_09C60B50_game_sub(char *p, Vec *v, s16 i);
void func_09C60728_game_sub(char *p, Mtx *m, s16 i);

void func_09C600B8_game_sub(char *arg0) {
    s16 n;
    s32 i;
    s32 k;
    s32 off;
    Mtx m;
    Vec v;
    char *owner;

    owner = *(char **)(arg0 + 0xC);
    *(u8 *)(arg0 + 0x28) = 0;
    *(u8 *)(arg0 + 0x29) = 0;
    *(s16 *)(arg0 + 0x60) = func_09C57000_game_sub(arg0, owner);
    n = D_09CE7098_game_sub[*(u8 *)(arg0 + 0x24)];
    if ((*(Unk09D19760_19BC0 **)(arg0 + 0x44) = func_09C336F0_game_sub(D_09D19760_game_sub, n, 5, (*(u32 *)(arg0 + 0x48) & 4) != 0)) == 0) {
        *(u32 *)(arg0 + 0x48) &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)(arg0 + 0x4C) = pm;
        }
        return;
    }
    *(u8 *)(arg0 + 0x41) = n;
    for (i = 0; i < n; i++) {
        off = i * 0x30;
        func_09C56DF8_game_sub((Unk09D19760_19BC0 *)((char *)*(Unk09D19760_19BC0 **)(arg0 + 0x44) + off), arg0);
        ((Unk09D19760_19BC0 *)((char *)*(Unk09D19760_19BC0 **)(arg0 + 0x44) + off))->unk20 = i;
        func_09C60B50_game_sub(arg0, &v, i);
        func_09C60728_game_sub(arg0, &m, i);
        vec_xform(&m, &v, &v);
        m.r[3].x += v.x;
        m.r[3].y += v.y;
        m.r[3].z += v.z;
        for (k = 0; k < 6; k++) {
            mtx_copy(&m, (Mtx *)(arg0 + k * 0x80 + i * 0x40 + 0x70));
        }
    }
    ((C *)arg0)->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)(arg0 + 0x4C) = pm;
        }
    }
}
}

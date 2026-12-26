/* unit_09C600B8: 0x09C600B8-0x09C6030C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C600B8_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at
 * 0x09CE7DF0 and 0x09CE7E00.
 */
#include "unk_lists.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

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
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);
void func_09C60B50_game_sub(Unk089BDC38 *p, Vec *v, s16 i);
void func_09C60728_game_sub(Unk09D19760_19030_0 *p, Mtx *m, s16 i);

void Unk089BDC38::func_09C600B8_game_sub() {
    s16 n;
    s32 i;
    s32 k;
    s32 off;
    Mtx m;
    Vec v;
    char *owner;

    owner = (char *)this->unkC;
    this->unk28 = 0;
    this->unk29 = 0;
    this->unk60 = func_09C57000_game_sub(this, owner);
    n = D_09CE7098_game_sub[this->unk24];
    if ((*(Unk09D19760_19BC0 * *)&this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, n, 5, (this->unk48 & 4) != 0)) == 0) {
        this->unk48 &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)&this->unk4C = pm;
        }
        return;
    }
    this->unk41 = n;
    for (i = 0; i < n; i++) {
        off = i * 0x30;
        func_09C56DF8_game_sub((Unk09D19760_19BC0 *)((char *)*(Unk09D19760_19BC0 * *)&this->unk44 + off), this);
        ((Unk09D19760_19BC0 *)((char *)*(Unk09D19760_19BC0 * *)&this->unk44 + off))->unk20 = i;
        func_09C60B50_game_sub(this, &v, i);
        func_09C60728_game_sub(this, &m, i);
        vec_xform(&m, &v, &v);
        m.r[3].x += v.x;
        m.r[3].y += v.y;
        m.r[3].z += v.z;
        for (k = 0; k < 6; k++) {
            mtx_copy(&m, (Mtx *)((char *)this + k * 0x80 + i * 0x40 + 0x70));
        }
    }
    ((C *)this)->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)&this->unk4C = pm;
        }
    }
}
}

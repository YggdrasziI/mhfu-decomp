/* unit_09CA79F0: 0x09CA79F0-0x09CA7BC8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA79F0_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09CA79F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call through $t9, pointers to virtual members). Allocates an
 * effect record from the D_09D19760_game_sub list; on failure stores &C::v7
 * at +0x4C. Otherwise links it, sets the kind fields from the halfword at
 * D_089CC438 + 0x6AF0E, a random value, the position +0x70 = owner +0x200
 * + {0, 160, 0}, calls func_09CA7DE0_game_sub, sets flag 0x10, calls
 * virtual slot +0x20 and stores &C::v6 at +0x4C.
 * Owns, in .data: the initialised static Vec {0, 160, 0, 0} at 0x09CF5FC0
 * (D_09CF5FC0_game_sub, 16 bytes) and the pointer-to-member constants
 * {0, 0x24, 0} = &C::v7 at 0x09CF5FD0 (D_09CF5FD0/D_09CF5FD8_game_sub) and
 * {0, 0x20, 0} = &C::v6 at 0x09CF5FE0 (D_09CF5FE0/D_09CF5FE8_game_sub),
 * 12 bytes each. Matching note: the parameter order of vec_add (b, dst, a)
 * sets the registers of its three addresses.
 * C, VB, structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

struct VB {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
};

struct Obj : VB {
    char pad04[8];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    char pad24[0x1D];
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *rec;          /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    u16 h60;            /* 0x60 */
    u16 h62;            /* 0x62 */
    u16 h64;            /* 0x64 */
    char pad66[2];
    s32 w68;            /* 0x68 */
    char pad6C[4];
    Vec v70;            /* 0x70 */
};

static inline void vec_add(Vec *b, Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
u16 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
s32 func_09CA7DE0_game_sub(Obj *, s32, s32, s32, s32, u32, Vec *, s32);

void func_09CA79F0_game_sub(Obj *p) {
    static Vec ofs = {0.0f, 160.0f, 0.0f, 0.0f};

    p->rec = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (p->w20 & 0xFF000000) >> 24, 0);
    if (p->rec == 0) {
        PMF pm = &C::v7;
        if (pm) {
            p->pm = pm;
        }
        return;
    }
    func_09C56DF8_game_sub(p->rec, p);
    p->b41 = 1;
    p->h60 = D_089CC438->unk6AF0E;
    switch (p->h60) {
    case 0xD:
        p->h62 = 0xD;
        p->w68 = 0x54;
        break;
    case 0x2E:
        p->h62 = 0x17;
        p->w68 = 0x55;
        break;
    }
    p->h64 = func_088900C4(D_08A631A0, 1);
    vec_add(&ofs, &p->v70, (Vec *)(p->owner + 0x200));
    func_09CA7DE0_game_sub(p, 7, p->w68, 0, 0x80, p->w20, &p->pos, 2);
    p->flags |= 0x10;
    p->vfunc_20();
    {
        PMF pm = &C::v6;
        if (pm) {
            p->pm = pm;
        }
    }
}

}

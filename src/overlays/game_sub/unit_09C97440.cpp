/* func_09C97440_game_sub: 0x09C97440-0x09C975F8, overlay game_sub.ovl (ULES01213)
 * Resets an object by mode, copies a vector, draws a random value, creates
 * five children, then stores a pointer to member read from data.
 * Field names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef struct {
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

typedef struct Obj {
    char pad00[0xC];
    char *p0C;
    Vec v10;
    char pad20[0x4];
    u8 b24;
    char pad25[0x4];
    u8 b29;
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40[0xC];
    PMF pm;
    char pad58[0x8];
    Vec v60;
    s16 h70;
    s16 h72;
    s16 h74;
    s16 h76;
    char *child78[5];
} Obj;


static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u16 func_088900C4(Unk08A631A0 *p, s32 n);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09C97440_game_sub(Obj *o) {
    s16 i;
    s32 off;
    char **slot;

    o->b29 = 0;
    o->b2A = 0;
    switch (o->b24) {
    case 0:
        o->h70 = 2;
        o->h72 = 0x13;
        break;
    case 1:
        o->h76 = o->h38;
        o->h70 = *(u8 *)(o->p0C + 0x298);
        o->h72 = *(u8 *)(o->p0C + 0x299);
        break;
    case 2:
        o->h76 = o->h38;
        o->h70 = *(u8 *)(o->p0C + 0x298);
        o->h72 = *(u8 *)(o->p0C + 0x299);
        break;
    case 3:
        o->h70 = *(u8 *)(o->p0C + 0x298);
        o->h72 = *(u8 *)(o->p0C + 0x299);
        break;
    }
    o->h74 = o->h3A;
    vec_copy(&o->v10, &o->v60);
    o->v60.z = o->v60.z * o->f3C;
    o->h38 = 0;
    o->h3A = func_088900C4(D_08A631A0, 1);
    for (i = 0, off = 0; i < 5; i++, off += 4) {
        char *c;
        slot = (char **)((char *)o + off + 0x78);
        if ((*slot = c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x18, 1)) != 0) {
            c[0x20] = i;
            func_09C56DF8_game_sub(*slot, o);
        }
    }
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}

}

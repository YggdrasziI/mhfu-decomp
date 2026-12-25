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

typedef void (Unk09D19760_19030_0::*PMF)();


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
extern void func_09C56DF8_game_sub(char *p, Unk09D19760_19030_0 *v);

void func_09C97440_game_sub(Unk09D19760_19030_0 *o) {
    s16 i;
    s32 off;
    char **slot;

    o->unk29 = 0;
    o->unk2A = 0;
    switch (o->unk24) {
    case 0:
        *(s16 *)((char *)o + 0x70) = 2;
        *(s16 *)((char *)o + 0x72) = 0x13;
        break;
    case 1:
        *(s16 *)((char *)o + 0x76) = o->unk38;
        *(s16 *)((char *)o + 0x70) = *(u8 *)(((char *)o->unkC) + 0x298);
        *(s16 *)((char *)o + 0x72) = *(u8 *)(((char *)o->unkC) + 0x299);
        break;
    case 2:
        *(s16 *)((char *)o + 0x76) = o->unk38;
        *(s16 *)((char *)o + 0x70) = *(u8 *)(((char *)o->unkC) + 0x298);
        *(s16 *)((char *)o + 0x72) = *(u8 *)(((char *)o->unkC) + 0x299);
        break;
    case 3:
        *(s16 *)((char *)o + 0x70) = *(u8 *)(((char *)o->unkC) + 0x298);
        *(s16 *)((char *)o + 0x72) = *(u8 *)(((char *)o->unkC) + 0x299);
        break;
    }
    *(s16 *)((char *)o + 0x74) = o->unk3A;
    vec_copy((Vec *)o->unk10, (Vec *)((char *)o + 0x60));
    *(f32 *)((char *)o + 0x68) = *(f32 *)((char *)o + 0x68) * o->unk3C;
    o->unk38 = 0;
    o->unk3A = func_088900C4(D_08A631A0, 1);
    for (i = 0, off = 0; i < 5; i++, off += 4) {
        char *c;
        slot = (char **)((char *)o + off + 0x78);
        if ((*slot = c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x18, 1)) != 0) {
            c[0x20] = i;
            func_09C56DF8_game_sub(*slot, o);
        }
    }
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

}

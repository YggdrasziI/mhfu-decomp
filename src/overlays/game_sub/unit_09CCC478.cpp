/* unit_09CCC478: 0x09CCC478-0x09CCC690, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCC478_game_sub.
 */
#include "unk_main.h"

/* func_09CCC478_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises an effect: clears its counters, places it at a random offset
 * from the source position, sets a random angle and phase, then stores a
 * pointer to a virtual member function. Field names are hypotheses.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Src {
    char pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    char pad1C[0x14];
    f32 rx;
    f32 ry;
    f32 rz;
} Src;

typedef struct Obj {
    char pad0[0x1C];
    PMF pmf;
    char pad28[0xC];
    Src *src;
    u8 b38;
    u8 b39;
    u8 b3A;
    char pad3B;
    u16 h3C;
    u16 h3E;
    u16 h40;
    u16 h42;
    char pad44[0xC];
    f32 x;
    f32 y;
    f32 z;
    char pad5C[4];
    f32 f60;
    f32 f64;
    f32 f68;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CCC478_game_sub(Obj *o) {
    o->b38 = 0;
    o->b39 = 0;
    o->b3A = 0;
    o->h3C = 0;
    o->x = o->src->x + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)o->src->rx);
    o->y = o->src->y + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)o->src->ry);
    o->z = o->src->z + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)o->src->rz);
    o->h3E = func_088900C4(D_08A631A0, 1);
    o->f60 = 0.0f;
    o->f64 = 0.0f;
    o->f68 = 0.5f;
    o->h40 = (u32)func_088900C4(D_08A631A0, 1) % 32;
    o->h42 = 0;
    PMF pm = &C::v4;
    if (pm) {
        o->pmf = pm;
    }
}

}

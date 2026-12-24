/* unit_09D63590: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63590_stage210.
 */
/* func_09D63590_stage210: sets the object's state (3 at 0x04), clears
 * 0x08/0x0C, installs the member-function pointer of D_09D64E70 at 0x1C,
 * clears the mode at 0x35 and picks a random grid cell (0x36/0x37).
 * Structure and member names are hypotheses read from the code.
 */

#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Self {
    char pad0[0x4];
    s32 state;  /* 0x04 */
    s32 w8;     /* 0x08 */
    s32 wC;     /* 0x0C */
    char pad10[0xC];
    PMF fn;     /* 0x1C */
    char pad28[0xD];
    u8 mode;    /* 0x35 */
    u8 cx;      /* 0x36 */
    u8 cz;      /* 0x37 */
} Self;

extern "C" {

extern F2 D_09D64E70_stage210;
extern f32 D_09D64E78_stage210;
extern Unk08A631A0 *D_08A631A0[];
extern s32 __ptmf_test(f32 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09D63590_stage210(Self *s) {
    F3 sp14;

    s->state = 3;
    s->w8 = 0;
    s->wC = 0;
    sp14.a = D_09D64E70_stage210.a;
    sp14.b = D_09D64E70_stage210.b;
    sp14.c = D_09D64E78_stage210;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        s->fn = *(PMF *)&sp14;
    }
    s->mode = 0;
    s->cz = func_088900C4(D_08A631A0[0], 1) & 7;
    s->cx = func_088900C4(D_08A631A0[0], 1) & 3;
}

}

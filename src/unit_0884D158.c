/* unit_0884D158: 0x0884D158-0x0884D2F8 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_main.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_0893B808;
extern f32 D_0893B810;
extern f32 D_0893B814;
extern F2 D_089797F8;
extern f32 D_08979800;
extern char *D_089CC01C;
extern Unk08A631A0 *D_08A631A0;
extern s32 __ptmf_test(f32 *);
extern void func_0884D754(void *, s16, s8, s32);
extern void func_0884D790(void *, s16, s32);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, s32);
extern void func_088901F8(Unk08A631A0 *, u16, s32);

void func_0884D158(char *arg0) {
    F3 sp14;
    s32 temp_v1;

    temp_v1 = *(s32 *)(arg0 + 0x1C);
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_08890144(D_08A631A0, 0x40, 1);
        *(s32 *)(arg0 + 0x1C) = (s32) (*(s32 *)(arg0 + 0x1C) + 1);
        return;
    case 1:
        if (func_088901E0(D_08A631A0, 1) == 0) {
            func_088901F8(D_08A631A0, 0x40, 1);
            func_0884D790(D_089CC01C, 0x10, 0);
            *(s8 *)(arg0 + 0x90) = 0;
            *(s32 *)(arg0 + 0x1C) = 0;
            sp14.a = D_0893B808.b;
            sp14.b = D_0893B810;
            sp14.c = D_0893B814;
            if (__ptmf_test((float *) (&sp14)) != 0) {
                *(F3 *)(arg0 + 0x4) = sp14;
            }
            *(s32 *)(arg0 + 0x30) = 0;
        }
        return;
    }
}

void func_0884D25C(char *arg0) {
    F3 sp14;

    *(s32 *)(arg0 + 0x1C) = 0;
    *(s32 *)(arg0 + 0x20) = 0x11;
    *(u16 *)(arg0 + 0x24) = 0;
    *(u16 *)(arg0 + 0x26) = 0;
    *(u8 *)(arg0 + 0x28) = 0;
    *(u8 *)(arg0 + 0x29) = 0xFF;
    *(u8 *)(arg0 + 0x2F) = 0;
    *(u8 *)(arg0 + 0x2E) = 0;
    *(u8 *)(arg0 + 0x2D) = 0;
    *(u8 *)(arg0 + 0x2C) = 0;
    sp14.a = D_089797F8.a;
    sp14.b = D_089797F8.b;
    sp14.c = D_08979800;
    if (__ptmf_test((float *) (&sp14)) != 0) {
        *(F3 *)(arg0 + 0x4) = sp14;
    }
}

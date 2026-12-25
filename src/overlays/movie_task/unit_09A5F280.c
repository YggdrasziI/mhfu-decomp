/* unit_09A5F280: 0x09A5F280-0x09A5F640, overlay movie_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): the whole code of the overlay, 3 functions. Each one is a
 * step of a state machine (state at +0x1C) that ends by setting the next step at
 * +0x4, a pointer to member function {0, -1, function} tested by __ptmf_test,
 * as in unit_0884B0B4. The pointers are in the overlay's data (D_09A5F680_movie_task...).
 * func_09A5F280_movie_task and func_09A5F580_movie_task pass their second argument on to
 * func_088901E0 ($a1 is not set before the call).
 */
#include "unk_demo.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09A5F680_movie_task;
extern f32 D_09A5F688_movie_task;
extern F2 D_09A5F690_movie_task;
extern f32 D_09A5F698_movie_task;
extern F2 D_09A5F6A0_movie_task;
extern f32 D_09A5F6A8_movie_task;
extern s32 D_09A5F700_movie_task;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C1C0C8 *D_09C1C0C8;
extern s32 __ptmf_test(f32 *);
extern s32 sceKernelSetEventFlag(s32, u32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, s32);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern u8 func_08890284(char *, u16, s32);
extern void func_09C1A248(Unk09C1C0C8 *, s32);
extern void func_09C1A2D0(Unk09C1C0C8 *);
extern void func_09C1A308(Unk09C1C0C8 *, s32);
extern void func_09C1A358(Unk09C1C0C8 *);

void func_09A5F280_movie_task(char *arg0, s32 arg1) {
    F3 sp14;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if (func_08890284((char *)D_08A631A0, 0x4B, 2) == 0) {
            func_08890144(D_08A631A0, 0x4B, 2);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
            return;
        }
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) - 1;
        return;
    case 1:
        if (func_088901E0(D_08A631A0, arg1) != 0) {
            return;
        }
        func_088901F8(D_08A631A0, 0x4B, 2);
        *(s32 *)(arg0 + 0x1C) = 0;
        break;
    default:
        *(s32 *)(arg0 + 0x1C) = 0;
        break;
    }
    sp14.a = D_09A5F680_movie_task.a;
    sp14.b = D_09A5F680_movie_task.b;
    sp14.c = D_09A5F688_movie_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(F3 *)(arg0 + 0x4) = sp14;
    }
}

void func_09A5F380_movie_task(char *arg0) {
    s32 state = *(s32 *)(arg0 + 0x1C);
    s32 n;

    switch (state) {
    case 0:
        func_09C1A248(D_09C1C0C8, D_089CC438->unk6ADDA);
        func_09C1A308(D_09C1C0C8, 0x32);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (*(u8 *)D_09C1C0C8 == 0) {
            F3 sp24;

            func_09C1A358(D_09C1C0C8);
            *(s32 *)(arg0 + 0x1C) = 0;
            sp24.a = D_09A5F690_movie_task.a;
            sp24.b = D_09A5F690_movie_task.b;
            sp24.c = D_09A5F698_movie_task;
            if (__ptmf_test((f32 *)&sp24) != 0) {
                *(F3 *)(arg0 + 0x4) = sp24;
            }
        } else if (D_08A62C6C & 1) {
            *(s32 *)(arg0 + 0x1C) = state + 1;
            D_09A5F700_movie_task = 0x10;
        }
        break;
    case 2:
        n = D_09A5F700_movie_task - 1;
        D_09A5F700_movie_task = n;
        if (n < 0) {
            *(s32 *)(arg0 + 0x1C) = state + 1;
            if (*(u8 *)D_09C1C0C8 != 0) {
                sceKernelSetEventFlag(D_09C1C0C8->unk830, 8);
            }
        } else {
            Unk09C1C0C8 *p = D_09C1C0C8;

            p->unk984 = (u32)(p->unk988 * n) >> 4;
            p->unk98C = n;
        }
        /* fall through */
    case 3:
        if (*(u8 *)D_09C1C0C8 == 0) {
            F3 sp18;

            func_09C1A358(D_09C1C0C8);
            *(s32 *)(arg0 + 0x1C) = 0;
            sp18.a = D_09A5F6A0_movie_task.a;
            sp18.b = D_09A5F6A0_movie_task.b;
            sp18.c = D_09A5F6A8_movie_task;
            if (__ptmf_test((f32 *)&sp18) != 0) {
                *(F3 *)(arg0 + 0x4) = sp18;
            }
        }
        break;
    }
    func_09C1A2D0(D_09C1C0C8);
}

void func_09A5F580_movie_task(char *arg0, s32 arg1) {
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        if (func_08890284((char *)D_08A631A0, 0x4C, 2) == 0) {
            func_08890144(D_08A631A0, 0x4C, 2);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        } else {
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) - 1;
        }
        break;
    case 1:
        if (func_088901E0(D_08A631A0, arg1) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x4C, 2);
    default:
        *(u8 *)(arg0 + 0x11) = 1;
        *(s32 *)(arg0 + 0x18) = 10;
        break;
    }
}

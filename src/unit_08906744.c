/* unit_08906744: 0x08906744-0x08906934 (ULES01213)
 *
 * Bounds (hypothesis): the 3 functions of a Metrowerks object between the VFPU
 * code and the start-up code. func_0890682C runs its three steps; the 12-byte
 * constants have the shape of pointers to member functions (notes/COMPILER.md).
 */
#include "unk_main.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned char u8;

typedef struct {
    float a, b, c;
} T;

extern char D_089B9218;
extern float D_089B9220;
extern float D_089B9224;
extern T D_089B9228;
extern Unk08A631A0 *D_08A631A0;
extern char D_089BAB98;
extern char D_089BAEC8;
extern s32 __ptmf_test(void *);
extern void func_08897298(s32);
extern u8 func_08890284(char *, u16, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);

char *func_08906744(char *arg0) {
    T t;
    *(char **)arg0 = &D_089BAB98;
    t.a = ((float *)&D_089B9218)[1];
    t.b = D_089B9220;
    t.c = D_089B9224;
    if (__ptmf_test(&t)) {
        *(T *)(arg0 + 4) = t;
    }
    *(char **)arg0 = &D_089BAEC8;
    *(s32 *)(arg0 + 0x1C) = 0;
    return arg0;
}

char **func_089067D0(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BAEC8;
        if (arg0 != 0) {
            *arg0 = &D_089BAB98;
        }
        if (arg1 > 0) {
            func_08897298((s32) arg0);
        }
    }
    return arg0;
}

typedef struct {
    /* 0x00 */ char *vtable;
    /* 0x04 */ T state;
    /* 0x10 */ char pad10[0xC];
    /* 0x1C */ s32 step;
} Obj;

void func_0890682C(Obj *p) {
    T t;
    switch (p->step) {
    case 0:
        if (func_08890284((char *)D_08A631A0, 0x3F, 1) == 0) {
            func_08890144(D_08A631A0, 0x4A, 1);
            p->step++;
        } else {
            p->step += 2;
        }
        break;
    case 1:
        if (func_088901E0(D_08A631A0)) break;
        func_088901F8(D_08A631A0, 0x4A, 1);
        p->step++;
    default:
        p->step = 0;
        t = D_089B9228;
        if (__ptmf_test(&t)) {
            p->state = t;
        }
        break;
    }
}

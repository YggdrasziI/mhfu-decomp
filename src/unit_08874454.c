/* unit_08874454: 0x08874454-0x08874A94 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;

extern u16 func_0884FFB8(Unk089CC438 *, u16);
extern u16 func_0884FFCC(Unk089CC438 *, u16);
extern u8 func_0884FC74(Unk089CC438 *, u8);
extern void func_0884FFE0(Unk089CC438 *, u16, s32);
extern void func_08850010(Unk089CC438 *, u16, u16);
extern u16 func_0885028C(Unk089CC438 *, u8, u8 *);
extern u16 func_08850338(Unk089CC438 *, u8, u8 *);
extern char *func_0882FD68(Unk089CBBEC *, u8);
extern float func_08850238(Unk089CC438 *, u8, u16);
extern void func_088585E8(Unk089CC438 *, char *, s32, s32, s32);

static inline void List_init(Unk08A62CB4_CC *l) {
    s32 k;
    Unk08A62CB4_CC_4 *e;
    l->unk0 = 0;
    for (k = 0; k < 10; k++) {
        e = &l->unk4[k];
        e->unk0 = e->unk1 = e->unk2 = 0;
    }
}

static inline void List_add(Unk08A62CB4_CC *l, u8 id, u8 type, u16 val) {
    s32 k;
    for (k = 0; k < 10; k++) {
        if (l->unk4[k].unk0 == 0) {
            l->unk4[k].unk0 = id;
            l->unk4[k].unk2 = val;
            l->unk4[k].unk1 = type;
            l->unk0++;
            return;
        }
    }
}

void func_08874454(Unk08A62CB4 *obj) {
    u16 c[90];
    u16 b[90];
    u8 a[90];
    u16 *pc;
    u16 *pb;
    u8 *pa;
    s32 i5;
    s32 d1;
    s32 d2;
    char *q;
    u16 v;
    u16 *x;
    u16 *y;
    s32 i3;
    s32 t;
    Unk08A62C7C *p;
    s32 i2;
    u8 r;
    s32 i1;

    for (i1 = 1; i1 <= 89; i1++) {
        c[i1] = func_0884FFB8(D_089CC438, i1);
        b[i1] = func_0884FFCC(D_089CC438, i1);
    }
    for (i2 = 1; i2 <= 89; i2++) {
        r = func_0884FC74(D_089CC438, i2);
        if (r != (u8)i2) {
            if (c[r] < c[i2]) {
                c[r] = c[i2];
            }
            if (b[r] == 0 || (b[i2] != 0 && b[i2] < b[r])) {
                b[r] = b[i2];
            }
            a[i2] = 0;
        } else {
            a[i2] = 1;
        }
    }
    p = D_08A62C7C;
    x = (u16 *)((char *)p + 0x136);
    y = (u16 *)((char *)p + 0x1EA);
    for (i3 = 1; i3 <= 89; i3++, x++, y++) {
        if ((t = *x) != 0) {
            if (func_0884FFB8(D_089CC438, i3) < t) {
                func_0884FFE0(D_089CC438, i3, t);
            }
        }
        if ((t = *y) != 0) {
            if (t < func_0884FFCC(D_089CC438, i3) || func_0884FFCC(D_089CC438, i3) == 0) {
                func_08850010(D_089CC438, i3, *y);
            }
        }
    }
    List_init(&obj->unkCC);
    pc = &c[1];
    pb = &b[1];
    for (i5 = 1, pa = &a[1]; i5 <= 89; i5++, pc++, pb++, pa++) {
        if (*pa == 0) {
            continue;
        }
        d1 = *pc != func_0885028C(D_089CC438, i5, 0);
        d2 = *pb != func_08850338(D_089CC438, i5, 0);
        if (!d1 && !d2) {
            continue;
        }
        if (d1 && d2) {
            if (func_0885028C(D_089CC438, i5, 0) == func_08850338(D_089CC438, i5, 0)) {
                List_add(&obj->unkCC, i5, 0, *pc);
            } else {
                List_add(&obj->unkCC, i5, 1, *pc);
                List_add(&obj->unkCC, i5, 2, *pb);
            }
        } else if (d1) {
            List_add(&obj->unkCC, i5, 1, *pc);
        } else {
            List_add(&obj->unkCC, i5, 2, *pb);
        }
        q = func_0882FD68(D_089CBBEC, i5);
        if (d1) {
            v = func_0885028C(D_089CC438, i5, 0);
            if (v >= *(s16 *)(q + 4)) {
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 8, i5,
                              (u32)((func_08850238(D_089CC438, i5, v) + 0.05f) * 10.0f));
            }
        }
        if (d2) {
            v = func_08850338(D_089CC438, i5, 0);
            if (v <= *(s16 *)(q + 8)) {
                func_088585E8(D_089CC438, (char *)&D_08A62C7C->unk684, 9, i5,
                              (u32)((func_08850238(D_089CC438, i5, v) + 0.05f) * 10.0f));
            }
        }
    }
}

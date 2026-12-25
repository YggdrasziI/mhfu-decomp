/* unit_09A97F70: 0x09A97F70-0x09A981D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A97F70_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Col {
    u8 r, g, b, a;
} __attribute__((aligned(4))) Col;

typedef struct Rec {
    u16 id;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} Rec;

extern Unk09D19760 *D_09D19760;
extern Col D_09CD33F0[];
extern u8 D_09BB76B8_game_task[][3];
extern u8 D_09BB76D0_game_task[][3];

extern void func_08862354(Mtx *, char *);
extern Rec *func_09C34360(Unk09D19760 *, u16);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09A97F70_game_task(Unk09A652A0 *a0, Mtx *m, u8 mode, s16 id) {
    s16 idx;
    u8 c0;
    Rec *r;
    s32 i;
    s32 n;
    u8 *e;
    u8 c1;
    u8 c2;
    char *w;
    u8 *p;
    Col c;
    UnkObj_A_70 *t;

    w = (char *)&D_09D19760->unk19040[0];
    t = &D_09D19760->unk19460[0];
    func_08862354(m, w + 0x10);
    switch (mode) {
    case 1:
        idx = a0->unk69A;
        break;
    case 2:
        switch (a0->unk694) {
        case 0x2F:
        case 0x35:
            idx = 1;
            break;
        case 0x30:
        case 0x36:
        case 0x37:
            idx = 2;
            break;
        case 0x32:
        case 0x38:
            idx = 3;
            break;
        case 0x31:
        case 0x33:
            idx = 4;
            break;
        case 0x34:
            idx = 5;
            break;
        }
        break;
    case 6:
        r = func_09C34360(D_09D19760, id);
        c = D_09CD33F0[r->unk6];
        func_08862800((UnkObj_A_50 *)w, r->unk4, c.r, c.g, c.b);
        func_088629DC((UnkObj_A_50 *)w, r->unk4, c.r, c.g, c.b);
        func_0886171C((UnkObj_A_50 *)w, 0, t, (u8)r->unk4);
        return;
    }
    n = (u8)func_08862748((UnkObj_A_50_0 *)(*(char **)w), (s16)id);
    p = func_08862768((UnkObj_A_50_0 *)(*(char **)w), (s16)id, 0);
    for (i = 0; i < n; i++) {
        e = *(u8 **)(w + 8) + *p * 16;
        p++;
        switch (i) {
        case 0:
            c0 = D_09BB76B8_game_task[idx][0];
            c1 = D_09BB76B8_game_task[idx][1];
            c2 = D_09BB76B8_game_task[idx][2];
            e[0] = c0;
            e[1] = c1;
            e[2] = c2;
            break;
        case 1:
            c0 = D_09BB76D0_game_task[idx][0];
            c1 = D_09BB76D0_game_task[idx][1];
            c2 = D_09BB76D0_game_task[idx][2];
            e[0] = c0;
            e[1] = c1;
            e[2] = c2;
            break;
        }
    }
    func_0886171C((UnkObj_A_50 *)w, 0, t, (u8)id);
}

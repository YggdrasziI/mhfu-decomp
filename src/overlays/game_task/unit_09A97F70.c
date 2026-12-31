/* unit_09A97F70: 0x09A97F70-0x09A981D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A97F70_game_task.
 */
#include "unk_types_game_sub.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_mtx.h"
#include "unk_model.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Col {
    u8 r, g, b, a;
} __attribute__((aligned(4))) Col;

extern Unk09D19760 *D_09D19760_game_sub;
extern Col D_09CD33F0_game_sub[];
extern u8 D_09BB76B8_game_task[][3];
extern u8 D_09BB76D0_game_task[][3];

extern void func_08862354(Mtx *, float *);
extern Unk09CD3438 *func_09C34360(Unk09D19760 *, u16);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09A97F70_game_task(Unk09A652A0 *a0, Mtx *m, u8 mode, s16 id) {
    s16 idx;
    u8 c0;
    Unk09CD3438 *r;
    s32 i;
    s32 n;
    u8 *e;
    u8 c1;
    u8 c2;
    UnkObj_A_50 *w;
    u8 *p;
    Col c;
    UnkObj_A_70 *t;

    w = &D_09D19760_game_sub->unk19040[0];
    t = &D_09D19760_game_sub->unk19460[0];
    func_08862354(m, w->unk10);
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
        r = func_09C34360(D_09D19760_game_sub, id);
        c = D_09CD33F0_game_sub[r->unk6];
        func_08862800(w, r->unk4, c.r, c.g, c.b);
        func_088629DC(w, r->unk4, c.r, c.g, c.b);
        func_0886171C(w, 0, t, (u8)r->unk4);
        return;
    }
    n = (u8)func_08862748((UnkObj_A_50_0 *)(*(char **)w), (s16)id);
    p = func_08862768((UnkObj_A_50_0 *)(*(char **)w), (s16)id, 0);
    for (i = 0; i < n; i++) {
        e = ((u8 *)w->unk8) + *p * 16;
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
    func_0886171C(w, 0, t, (u8)id);
}

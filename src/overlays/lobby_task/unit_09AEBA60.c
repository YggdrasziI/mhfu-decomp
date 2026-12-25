/* unit_09AEBA60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEBA60_lobby_task.
 */
#include "unk_objects.h"
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC8AA;
extern u16 D_089AC896[];
extern u16 D_089AC8A0[];
extern s32 D_0893ABBC[];
extern char D_09B0B260_lobby_task[];
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern s32 func_088DADD8(UnkObj_A *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09AEBA60_lobby_task(Unk09B22D70_A888 *self, char *p, s32 x, s16 y, s16 step) {
    s16 v[5];
    s32 i;
    s16 yy;
    u16 *id;
    char *sep;
    s16 x1;
    s16 x4;
    s16 x2;
    s16 x3;

    sep = func_0885151C(D_089CC438, D_089AC8AA);
    v[0] = *(s16 *)(p + 0x41E);
    v[1] = *(s16 *)(p + 0x62E) / 3;
    v[2] = D_0893ABBC[func_0885CD18(D_08A62C54, *(u8 *)(p + 0x4E9), *(u16 *)(p + 0x4EA))] * (u16)func_088DADD8((UnkObj_A *)p) / 100;
    x1 = x;
    v[3] = *(u16 *)(p + 0x422);
    x2 = x1 + 0x38;
    x3 = x2 + 0xE;
    yy = y;
    id = D_089AC896;
    for (i = 0; i < 4; i++, yy += step, id++) {
        func_088915B0(D_08A631A8, x1, yy, 5, func_0885151C(D_089CC438, *id));
        func_08891474(D_08A631A8, x2, yy, sep);
        func_088915B0(D_08A631A8, x3, yy, 0, D_09B0B260_lobby_task, v[i]);
    }
    x4 = x1 + 0x7E;
    v[0] = *(f32 *)(p + 0x39C);
    v[1] = *(f32 *)(p + 0x3A0);
    v[2] = *(f32 *)(p + 0x3A4);
    v[3] = *(f32 *)(p + 0x3AC);
    v[4] = *(f32 *)(p + 0x3A8);
    x2 = x4 + 0x46;
    x3 = x2 + 0xE;
    yy = y;
    id = D_089AC8A0;
    for (i = 0; i < 5; i++, yy += step, id++) {
        func_088915B0(D_08A631A8, x4, yy, 5, func_0885151C(D_089CC438, *id));
        func_08891474(D_08A631A8, x2, yy, sep);
        func_088915B0(D_08A631A8, x3, yy, 0, D_09B0B260_lobby_task, v[i]);
    }
}

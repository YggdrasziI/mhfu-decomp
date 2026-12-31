/* unit_09C24618: 0x09C24618-0x09C24730, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C24618_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

/* func_09C24618_game_sub */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;

typedef float f32;
typedef union { f32 w[5]; struct { s16 x; u16 y; s16 a, b, c, f, g, h, i, j; } s; } Box;
typedef struct { s16 w[6]; s16 x; u16 y; u16 h; s16 r[11]; } Out;

extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Box D_09CD0640_game_sub;
extern u16 D_09B05D68_lobby_task[];

extern void func_0882FA24(Out *, Box *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Out *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);
extern char *func_09A7B790(Unk09B22D70 *, u16);

void func_09C24618_game_sub(Unk09CFBBC8 *arg0) {
    s16 buf[6];
    Out out;
    u16 y;
    s32 i;
    u8 v;

    buf[5] = 0;
    buf[4] = 0;
    buf[3] = 0;
    buf[2] = 0;
    buf[1] = 0;
    buf[0] = 0;
    v = arg0->unk1E4[arg0->unk154];
    if (v != 0) {
        buf[v - 1] = 5;
    } else {
        buf[5] = 5;
    }
    func_0882FA24(&out, &D_09CD0640_game_sub, 0, 0, 0);
    func_0882F580(D_089CBBEC, &out, 0, arg0->unk155, 0xFF, 0);
    y = out.y;
    for (i = 0; i < 6; i++, y += out.h) {
        func_088915B0(D_08A631A8, out.x, (s16)y, (s8)buf[i], func_09A7B790(D_09B22D70_lobby_task, D_09B05D68_lobby_task[i + 1]));
    }
}

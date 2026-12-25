/* unit_09A629F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A629F0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u8 b4;
    /* 0x05 */ u8 b5;
    /* 0x06 */ u8 b6;
    /* 0x07 */ u8 b7;
    /* 0x08 */ u16 h8;
    /* 0x0A */ u16 hA;
    /* 0x0C */ s32 wC;
    /* 0x10 */ s32 w10;
} Style;

typedef struct {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 w;
    /* 0x06 */ u16 h;
    /* 0x08 */ u8 b8[4];
    /* 0x0C */ u16 hC;
    /* 0x0E */ u16 hE;
    /* 0x10 */ s16 h10;
    /* 0x12 */ s16 h12;
    /* 0x14 */ s32 w14;
    /* 0x18 */ s32 w18;
    /* 0x1C */ u16 h1C[4];
    /* 0x24 */ s16 h24;
    /* 0x26 */ u16 h26;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B02C48_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern void func_0882BBE8(Unk089CBBEC *, u16, u16, u8 *, s32);

extern u16 D_09B01B18_lobby_task[];
extern u16 D_09B01B28_lobby_task;
extern char D_09B02CE8_lobby_task[];
extern u16 D_09B02CF2_lobby_task;
extern u8 D_09B02D00_lobby_task[][4];

#pragma optimize_for_size off

void func_09A629F0_lobby_task(Unk09B22D70_12B10 *arg0) {
    Box box;
    char *s;
    Unk089CC438_4A0 *rec;
    s16 x;
    s16 y;
    u16 *tbl;
    s32 i;

    if (arg0->unk3F == 0 && arg0->unk3C != 5) {
        s = func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B28_lobby_task);
        func_0882FA24(&box, D_09B02CE8_lobby_task, s, 0, 0);
        func_0882F580(D_089CBBEC, &box, s, arg0->unk3D, 0xFF, 5);
        tbl = D_09B01B18_lobby_task;
        x = box.hC;
        y = box.hE;
        rec = &D_089CC438->unk4A0;
        for (i = 0; i < D_09B02CF2_lobby_task; i++, tbl++) {
            func_0882BBE8(D_089CBBEC, x, y - 1, D_09B02D00_lobby_task[i], 0x1BE);
            func_08890E38(D_08A631A8, i == rec->unk15 ? 5 : 0);
            func_08891474(D_08A631A8, x + 0x12, y, D_09B02C48_lobby_task,
                          func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, *tbl));
            y += box.h10;
        }
    }
}

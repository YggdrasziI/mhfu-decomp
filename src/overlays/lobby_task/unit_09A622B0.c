/* unit_09A622B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A622B0_lobby_task.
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
extern void func_0882FB38(Unk089CBBEC *, Box *, u16, u16, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);

extern u16 D_09B01B68_lobby_task;
extern u16 D_09B01B70_lobby_task[];
extern u16 D_09B01BA8_lobby_task[];
extern char D_09B02C90_lobby_task[];
extern char D_09B02CA8_lobby_task[];

#pragma optimize_for_size off

void func_09A622B0_lobby_task(Unk09B22D70_12B10 *arg0) {
    Box box;
    char buf[0x20];
    char *p = (char *)arg0 + 0x14;
    u16 *tbl;
    u8 cur;
    s16 x;
    s16 y;
    u8 idx;
    s32 i;

    sprintf(buf, D_09B02CA8_lobby_task,
                  func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B68_lobby_task));
    func_0882FA24(&box, D_09B02C90_lobby_task, buf, 0, 0);
    func_0882F580(D_089CBBEC, &box, buf, *(s8 *)(p + 0x7), 0xFF, 0);
    func_0882FB38(D_089CBBEC, &box, *(u8 *)(p + 0x8), *(u8 *)(p + 0x9), 0, 0);
    idx = *(u8 *)(p + 0x8) * 8;
    if (D_089CC438->unk4A0.unk13 == 0) {
        tbl = &D_09B01B70_lobby_task[idx];
    } else {
        tbl = &D_09B01BA8_lobby_task[idx];
    }
    x = box.hC + 0x12;
    y = box.hE;
    cur = D_089CC438->unk4A0.unk17 + 1;
    for (i = 8; i > 0; i--) {
        if (idx >= 0x1C) {
            break;
        }
        if (idx != 0) {
            func_0882A9DC(D_089CBBEC, box.hC, y - 1, 0x198);
        }
        func_08890E38(D_08A631A8, idx == cur ? 5 : 0);
        func_08891474(D_08A631A8, x, y, D_09B02C48_lobby_task,
                      func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, *tbl));
        idx++;
        y += box.h10;
        tbl++;
    }
}

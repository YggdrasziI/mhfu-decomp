/* unit_09A62570: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62570_lobby_task.
 */
#include "unk_types_game_sub.h"
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef float f32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B02C48_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);
extern void func_08832684(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);

extern u16 D_089AC564[];
extern u16 D_09B01B6C_lobby_task;
extern u8 D_09B02C08_lobby_task[][4];
extern Unk09CD0610 D_09B02CB0_lobby_task;
extern char D_09B02CC8_lobby_task[];
extern char D_09B02CD0_lobby_task[];
extern char D_09B02CD8_lobby_task[];
extern char D_09B02CE0_lobby_task[];

static inline s32 bar(u8 v) {
    s32 n = v;

    n = (s32)(188.0f * (0.003921569f * (f32)(u32)n));
    return n;
}

void func_09A62570_lobby_task(Unk09B22D70_12B10 *arg0) {
    Unk09B22D70_12B10 *obj = arg0;
    char buf[0x20];
    s16 x;
    s32 y;
    s16 w;
    s16 cx;
    s16 cy;
    u8 *col;
    s32 i;
    s16 by;
    s32 a;

    sprintf(buf, D_09B02CC8_lobby_task,
                  func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B6C_lobby_task));
    func_0882F9A8(D_089CBBEC, &D_09B02CB0_lobby_task, buf, -1, 0xFF, 0);
    switch (obj->unk2B) {
    case 0:
    case 1:
    case 2:
        func_08832684(D_089CBBEC, D_09B02CB0_lobby_task.unk0 + 0x31,
                      D_09B02CB0_lobby_task.unk2 + 0x1F + obj->unk2B * 0x10, 0xC0, 0xE, 0xFF);
        break;
    case 3:
        func_08832684(D_089CBBEC, D_09B02CB0_lobby_task.unk0 + 0x11 + obj->unk2D * 0xE,
                      D_09B02CB0_lobby_task.unk2 + 0x57, 0xC, 0xC, 0xFF);
        break;
    }
    func_08890E38(D_08A631A8, 0);
    x = D_09B02CB0_lobby_task.unk0 + 0xA;
    y = (s16)(D_09B02CB0_lobby_task.unk2 + 0x1F);
    func_08891474(D_08A631A8, x, y, D_09B02CD0_lobby_task, obj->unk30_0[0]);
    func_08891474(D_08A631A8, x, y + 0x10, D_09B02CD8_lobby_task, obj->unk30_0[1]);
    func_08891474(D_08A631A8, x, y + 0x20, D_09B02CE0_lobby_task, obj->unk30_0[2]);
    w = bar(obj->unk30_0[0]);
    y = (s16)(y + 2);
    x = x + 0x29;
    func_0882D6F0(D_089CBBEC, x, y, w, 0xA, 0xFF, 0, 0);
    func_0882D6F0(D_089CBBEC, x, y + 0x10, bar(obj->unk30_0[1]), 0xA, 0, 0xFF, 0);
    func_0882D6F0(D_089CBBEC, x, y + 0x20, bar(obj->unk30_0[2]), 0xA, 0, 0, 0xFF);
    x = D_09B02CB0_lobby_task.unk0 + 0x12;
    by = D_09B02CB0_lobby_task.unk2 + 0x58;
    col = D_09B02C08_lobby_task[0];
    for (i = 16; i > 0; i--) {
        func_0882D6F0(D_089CBBEC, x, by, 0xA, 0xA, col[0], col[1], col[2]);
        x += 0xE;
        col += 4;
    }
    cx = D_09B02CB0_lobby_task.unk0 + 0x20;
    cy = D_09B02CB0_lobby_task.unk2 + 0x70;
    a = 0xFF;
    if (obj->unk3 != 0 || obj->unk2B != 4) {
        a = 0x80;
    }
    func_08832684(D_089CBBEC, cx - 4, cy - 4, 0x24, 0x13, a);
    func_08891474(D_08A631A8, cx, cy, func_0885151C(D_089CC438, D_089AC564[10]));
}

/* unit_088F4A7C: 0x088F4A7C-0x088F56B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Draws one page of eight lines of a list (number, kind, name, a value shown
 * with two decimals, three numbers), its five column captions, the page
 * number and the button captions shifted by per-language offsets.
 *
 * .data 0x089B8444-0x089B849C: the constants of the two initialised locals
 * (seven offsets and 2 bytes of padding, then seven rows of five offsets and
 * 2 bytes of padding).
 */
#include "unk_cards.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk0882F580_1 D_089B841C;
extern char D_089B849C;
extern char D_089B84A4;
extern char D_089B84A8;
extern char D_089B84AC;
extern char D_089B84B8;
extern char D_089B84C8;
extern u16 D_09B05560_lobby_task[];
extern u16 D_09B055F8_lobby_task[];

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882F4A4(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s32);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790(Unk09B22D70 *, u16);

#define M ((Unk09A5242C *) arg0)
#define ITEMS arg0->unkA8B0
#define NAMES ((char **) arg0->unkA730)

void func_088F4A7C(Unk09A5242C *arg0) {
    s8 colors[5];
    Unk089CBBEC *temp;
    s32 idx;
    char *name;
    Unk089CC438_687D0 *item;
    s32 j;
    u16 x;
    s32 w;
    s8 mode;

    colors[0] = colors[1] = colors[2] = colors[3] = colors[4] = 5;
    if (arg0->unk16) {
        colors[arg0->unk16] = 4;
    }
    mode = arg0->unkD;
    if (mode == 7) {
        if (arg0->unk14 == arg0->unk13) {
            func_0882F4A4(D_089CBBEC, D_089B841C.unk1C, (arg0->unk12 << 4) + 0x3B, D_089B841C.unk20, 0x10, 0x400000);
        }
        D_089B841C.unk1E = 0x39;
        D_089B841C.unk22 = 4;
    } else {
        D_089B841C.unk1E = 0x3B;
        D_089B841C.unk22 = 0x10;
        if (mode == 5) {
            D_089B841C.unk18 = 0x80808080;
        } else {
            D_089B841C.unk18 = 0x8000C040;
        }
    }
    temp = D_089CBBEC;
    temp->unk534 = 0xD;
    func_08890E08(D_08A631A8, 4);
    func_08825DA8((Unk089CBBEC *)temp);
    func_0882F580(D_089CBBEC, &D_089B841C, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[21]), arg0->unk11, 0xFF, 3);
    func_08891474(D_08A631A8, D_089B841C.unk0 + 0x119, D_089B841C.unk2 + 8, &D_089B849C, arg0->unk14 + 1, 0xC);
    func_08890E38(D_08A631A8, colors[0]);
    func_08891474(D_08A631A8, D_089B841C.unk0 + 0xC, D_089B841C.unk2 + 0x18, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[22]));
    func_08890E38(D_08A631A8, colors[1]);
    func_08891474(D_08A631A8, D_089B841C.unk0 + 0x4A, D_089B841C.unk2 + 0x18, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[53]));
    func_08890E38(D_08A631A8, colors[2]);
    func_08891474(D_08A631A8, D_089B841C.unk0 + 0xB4, D_089B841C.unk2 + 0x18, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[23]));
    func_08890E38(D_08A631A8, colors[3]);
    func_08891474(D_08A631A8, D_089B841C.unk0 + 0xF3, D_089B841C.unk2 + 0x18, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[24]));
    func_08890E38(D_08A631A8, colors[4]);
    func_08891474(D_08A631A8, D_089B841C.unk0 + 0x15C, D_089B841C.unk2 + 0x18, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[54]));
    func_0882D6F0(D_089CBBEC, D_089B841C.unk0 + 7, D_089B841C.unk2 + 0x27, 0x1AE, 1, 0x80, 0x80, 0x80);
    func_0882D6F0(D_089CBBEC, D_089B841C.unk0 + 7, D_089B841C.unk2 + 0xAE, 0x1AE, 1, 0x80, 0x80, 0x80);
    func_0882E6F0(D_089CBBEC, D_089B841C.unk0, D_089B841C.unk2 + 8, 0x1AC, 0xF0);
    if (arg0->unkD == 5) {
        func_0882E6F0(D_089CBBEC, D_089B841C.unkC + 0x1C, D_089B841C.unkE + D_089B841C.unk10 * arg0->unk11, 0x62, 0xF0);
    }
    idx = arg0->unk14 * 8;
    name = NAMES[idx];
    item = ITEMS[idx];
    func_08890E38(D_08A631A8, 0);
    for (j = 0; j < 8; j++) {
        if (name != 0) {
            func_08891474(D_08A631A8, D_089B841C.unkC, D_089B841C.unkE + D_089B841C.unk10 * j, &D_089B84A4, idx + 1);
            if (item->unk26 & 0x7F) {
                if (item->unk26 != 0x18) {
                    w = func_08890E48(D_08A631A8, func_09A7B790(D_09B22D70_lobby_task, D_09B055F8_lobby_task[item->unk26 - 1]));
                    x = D_089B841C.unkC + 0x54 - ((w * 14) >> 2);
                    func_08891474(D_08A631A8, x, D_089B841C.unkE + D_089B841C.unk10 * j, &D_089B84A8, func_09A7B790(D_09B22D70_lobby_task, D_09B055F8_lobby_task[item->unk26 - 1]));
                } else {
                    func_0882A9DC(D_089CBBEC, D_089B841C.unkC + 0x4E, D_089B841C.unkE + D_089B841C.unk10 * j, 0x1D3);
                }
            }
            func_08890DE8(D_08A631A8, 0x10, 0xE);
            func_088912BC(D_08A631A8, D_089B841C.unkC + 0x9A, D_089B841C.unkE + D_089B841C.unk10 * j, name);
            func_08890DE8(D_08A631A8, 0xE, 0xE);
            func_08891474(D_08A631A8, D_089B841C.unkC + 0xFC, D_089B841C.unkE + D_089B841C.unk10 * j, &D_089B84AC, M->unkAA30[idx] / 100, M->unkAA30[idx] % 100);
            if (*(s32 *)&item->unk0 != 0) {
                func_08891474(D_08A631A8, D_089B841C.unkC + 0x150, D_089B841C.unkE + D_089B841C.unk10 * j, &D_089B84B8, item->unk0_0.unk0, item->unk0_0.unk1, item->unk0_0.unk2);
            } else {
                func_08891474(D_08A631A8, D_089B841C.unkC + 0x150, D_089B841C.unkE + D_089B841C.unk10 * j, &D_089B84C8);
            }
        }
        idx++;
        name = (char *)M->unkA730[idx];
        item = M->unkA8B0[idx];
    }
    {
        s16 widths[7] = { 0, 0xC, 0xC, 8, 8, 4, 0 };
        s32 lang = D_08A631A0->unkF7A574;
        s16 offs[7][5] = {
            { 0, 0, 0, 0, 0 },
            { 0, 0, 0, 0, 0 },
            { 0, -0x18, -0xE, -0xA, 3 },
            { 0, 0, 0, 0, 0 },
            { 0, -8, 2, 0xD, 0x15 },
            { 0, -0x10, -8, -7, 0 },
            { 0, 0, 0, 0, 0 },
        };
        s32 off;

        func_08891474(D_08A631A8, widths[lang] + 0x150, 0xE2, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[60]));
        off = offs[lang][0];
        func_0882A9DC(D_089CBBEC, D_089B841C.unk0 + 0x7C + off, D_089B841C.unk2 + 0xAF, 0x34);
        func_08891474(D_08A631A8, D_089B841C.unk0 + 0x8C + off, D_089B841C.unk2 + 0xB1, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[53]));
        off = offs[lang][1];
        func_0882A9DC(D_089CBBEC, D_089B841C.unk0 + 0xC0 + off, D_089B841C.unk2 + 0xAF, 0x32);
        func_08891474(D_08A631A8, D_089B841C.unk0 + 0xD0 + off, D_089B841C.unk2 + 0xB1, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[29]));
        off = offs[lang][2];
        func_0882A9DC(D_089CBBEC, D_089B841C.unk0 + 0xF8 + off, D_089B841C.unk2 + 0xAF, 0x33);
        func_08891474(D_08A631A8, D_089B841C.unk0 + 0x108 + off, D_089B841C.unk2 + 0xB1, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[28]));
        off = offs[lang][3];
        func_0882A9DC(D_089CBBEC, D_089B841C.unk0 + 0x132 + off, D_089B841C.unk2 + 0xAF, 0x3A);
        func_08891474(D_08A631A8, D_089B841C.unk0 + 0x148 + off, D_089B841C.unk2 + 0xB1, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[30]));
        off = offs[lang][4];
        func_0882A9DC(D_089CBBEC, D_089B841C.unk0 + 0x16A + off, D_089B841C.unk2 + 0xAF, 0x39);
        func_08891474(D_08A631A8, D_089B841C.unk0 + 0x180 + off, D_089B841C.unk2 + 0xB1, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[58]));
    }
    func_0882DCA8(D_089CBBEC, 0x130, 0xD8, 0x70, 0x20, 0xFF);
    func_0882A9DC(D_089CBBEC, 0x138, 0xE0, 0x36);
    func_0882A9DC(D_089CBBEC, 0x188, 0xE0, 0x37);
    if (arg0->unk16 == 0) {
        func_0882A9DC(D_089CBBEC, D_089B841C.unk0 + 0xC, D_089B841C.unk2 + 0xAF, 0x35);
        func_08891474(D_08A631A8, D_089B841C.unk0 + 0x1C, D_089B841C.unk2 + 0xB1, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[59]));
    }
    item = ITEMS[arg0->unk11 + arg0->unk14 * 8];
    if (item != 0) {
        if (*(u16 *)item->unk4 != 0) {
            func_0882DCA0(D_089CBBEC, 0x10, 0xD8, 0xEE, 0x20, 0xFF);
            func_088912BC(D_08A631A8, 0x18, 0xE2, item->unk4);
        }
    }
}

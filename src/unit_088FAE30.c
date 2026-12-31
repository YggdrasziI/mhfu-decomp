/* unit_088FAE30: 0x088FAE30-0x088FB2B0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between two units.
 * Draws a page of nine lines out of a list of 23 records: a name, a time
 * (minutes and seconds) and a count, each with an icon. A record is two
 * words, at +0x250 and +0x43C of arg1, each a 15-bit and a 17-bit field; it
 * shows when the 17-bit field of the first one is not zero.
 *
 * Speed setting: the loop steps its pointers instead of
 * indexing (notes/COMPILER.md, "Speed and space").
 */
#include "unk_cards.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u32 icon : 15;
    u32 value : 17;
} Record;

typedef struct {
    char pad0[0x250];
    /* 0x250 */ Record times[0x17];
    char pad2AC[0x190];
    /* 0x43C */ Record counts[0x17];
} Save;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05560_lobby_task[];
extern u16 D_09B05670_lobby_task[];
extern u16 D_089AC8E4;
extern u16 D_0893AE68[];
extern s32 D_089B81F8[];
extern char D_089B8588[];
extern char D_089B86C8[];
extern char D_089B86D4[];
extern char D_089B86D8[];
extern char D_089B86E0[];

extern int sprintf(char *, char *, ...);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882DAC0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_0882DCB0(Unk089CBBEC *, u16, u16, u16, u16, u8, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0887D02C(s32, s32, char *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790(Unk09B22D70 *, u16);

void func_088FAE30(Unk09A5242C *arg0, Save *arg1, s32 arg2) {
    Unk089CBBEC *temp;
    s32 shown;
    s32 first;
    s32 y;
    s32 i;
    Record *time;
    Record *count;

    temp = D_089CBBEC;
    temp->unk534 = 0xD;
    func_08890E08(D_08A631A8, 4);
    func_08825DA8((Unk089CBBEC *)temp);
    func_0882DCB0(D_089CBBEC, 0x10, 0x28, 0x1C0, 0xD8, 0xFF, D_089B81F8[arg2]);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_08890E38(D_08A631A8, 5);
    func_08827918(D_089CBBEC, 0x9A, 0x11, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[47]), 0xE, 0x10);
    func_0882DAC0(D_089CBBEC, 0x26, 0x40, 0x1BC, 0x40, 0xFF, 0xFF, 0xFF);
    func_08890E38(D_08A631A8, 0);
    func_08891474(D_08A631A8, 0x26, 0x30, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[48]));
    func_08827918(D_089CBBEC, 0x118, 0x30, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[49]), 0xE, 0x10);
    func_08827918(D_089CBBEC, 0x18B, 0x30, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[50]), 0xE, 0x10);
    shown = 0;
    first = arg0->unk10 * 9;
    for (i = 0; i < 0x17; i++) {
        time = &arg1->times[i];
        count = &arg1->counts[i];
        if (time->value != 0) {
            if (shown >= first) {
                if (shown < first + 9) {
                    y = (shown - first) * 0x12 + 0x44;
                    func_08891474(D_08A631A8, 0x26, y, func_09A7B790(D_09B22D70_lobby_task, D_09B05670_lobby_task[i]));
                    sprintf(arg0->unk88, D_089B86C8, time->value / 60, time->value % 60);
                    func_0887D02C(0x124, y, arg0->unk88, 0xE);
                    func_0882A9DC(D_089CBBEC, 0x12A, y, D_0893AE68[time->icon % 12U]);
                    sprintf(arg0->unk88, D_089B86D4, count->value);
                    func_0887D02C(0x19E, y, arg0->unk88, 0xE);
                    func_0882A9DC(D_089CBBEC, 0x1A4, y, D_0893AE68[count->icon % 12U]);
                }
            }
            shown++;
        }
    }
    if (shown == 0) {
        if (arg0->unk10 == 0) {
            func_08891474(D_08A631A8, 0x26, 0x44, func_0885151C(D_089CC438, D_089AC8E4));
            func_0887D02C(0x124, 0x44, D_089B86D8, 0xE);
            func_0887D02C(0x19E, 0x44, D_089B86E0, 0xE);
        }
    }
    if (shown > 9) {
        func_0882A9DC(D_089CBBEC, 0x14A, 0xE8, 0x35);
        func_08891474(D_08A631A8, 0x162, 0xEA, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[17]));
        func_08890E38(D_08A631A8, 5);
        func_08891474(D_08A631A8, 0x1A8, 0xEA, D_089B8588, arg0->unk10 + 1, arg0->unk20);
    }
}

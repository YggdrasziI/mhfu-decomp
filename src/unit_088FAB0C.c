/* unit_088FAB0C: 0x088FAB0C-0x088FAE30 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Draws a page of nine lines out of a list of 31 eight-byte entries (at
 * +0x150 of arg1; an entry shows when its bit 0 is set or its 14-bit count is
 * not zero), with the frame, the captions and the page number.
 */
#include "unk_game.h"
#include "unk_cards.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05560_lobby_task[];
extern s32 D_089B81F8[];
extern char D_089B8588[];

extern void func_08825DA8(Unk089CBBEC *);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882DAC0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_0882DCB0(Unk089CBBEC *, u16, u16, u16, u16, u8, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088FC088(Unk09A5242C *, s32, s32, Unk089CC438_4A58 *, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);

void func_088FAB0C(Unk09A5242C *arg0, Unk089CC438_4A58 *arg1, s32 arg2) {
    Unk089CBBEC *temp;
    s32 shown;
    s32 i;
    s32 first;
    Unk089CC438_4A58 *entry;

    temp = D_089CBBEC;
    temp->unk534 = 0xD;
    func_08890E08(D_08A631A8, 4);
    func_08825DA8((Unk089CBBEC *)temp);
    func_0882DCB0(D_089CBBEC, 0x10, 0x28, 0x1C0, 0xD8, 0xFF, D_089B81F8[arg2]);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_08890E38(D_08A631A8, 5);
    func_08827918(D_089CBBEC, 0x9A, 0x11, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[16]), 0xE, 0x10);
    func_0882DAC0(D_089CBBEC, 0x26, 0x40, 0x1BC, 0x40, 0xFF, 0xFF, 0xFF);
    func_08890E38(D_08A631A8, 0);
    func_08891474(D_08A631A8, 0x26, 0x30, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[18]));
    func_08827918(D_089CBBEC, 0xFF, 0x30, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[20]), 0xE, 0x10);
    func_08827918(D_089CBBEC, 0x192, 0x30, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[19]), 0xE, 0x10);
    shown = 0;
    first = arg0->unk10 * 9;
    for (i = 0, entry = arg1; i < 0x1F; i++) {
        if (!(entry->unk150[i].unk0_0) && entry->unk150[i].unk2 <= 0) {
            continue;
        }
        if (shown >= first) {
            if (shown < first + 9) {
                func_088FC088(arg0, 0x26, (shown - first) * 0x12 + 0x44, (Unk089CC438_4A58 *)arg1, i);
            }
        }
        shown++;
    }
    if (shown == 0) {
        if (arg0->unk10 == 0) {
            func_088FC088(arg0, 0x26, 0x44, (Unk089CC438_4A58 *)arg1, 0);
        }
    }
    if (shown > 9) {
        func_0882A9DC(D_089CBBEC, 0x14A, 0xE8, 0x35);
        func_08891474(D_08A631A8, 0x162, 0xEA, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task[17]));
        func_08890E38(D_08A631A8, 5);
        func_08891474(D_08A631A8, 0x1A8, 0xEA, D_089B8588, arg0->unk10 + 1, arg0->unk1F);
    }
}

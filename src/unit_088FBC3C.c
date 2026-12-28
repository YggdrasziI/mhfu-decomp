/* unit_088FBC3C: 0x088FBC3C-0x088FBE4C (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 * Draws the caption of entry idx (24-byte records of D_0899D198) with a
 * separator line.
 */
#include "unk_cards.h"
#include "unk_types_boot.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern s32 D_089B81F8[];
extern Unk0899D198 D_0899D198[];
extern u16 D_089AC864;

extern void func_08890E40(Unk08A631A8 *, s32);
extern void func_0882DCB0(Unk089CBBEC *, u16, u16, u16, u16, u8, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_08851528(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern void func_0882DAC0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851534(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_088FBC3C(Unk09A5242C *arg0, s32 x, s32 y, s32 idx, s32 kind)
{
    Unk0899D198 *entry;

    func_08890E40(D_08A631A8, 0x10);
    func_0882DCB0(D_089CBBEC, x, y, 0xF0, 0x50, 0xFF, D_089B81F8[kind]);
    if (idx < 0) {
        return;
    }
    func_08890E38(D_08A631A8, 2);
    func_08891474(D_08A631A8, x + 8, y + 6, func_08851528(D_089CC438, idx));
    func_0882E2C0(D_089CBBEC, idx, x + 0xE, y + 0x1C, 0x18, 0x18, 1, 0xFF);
    func_0882DAC0(D_089CBBEC, x + 8, y + 0x16, x + 0xEA, y + 0x16, 0xFF, 0xFF, 0xFF);
    entry = &D_0899D198[idx];
    func_08890DE8(D_08A631A8, 0xC, 0xC);
    func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, entry->unk2));
    func_088920A8(D_08A631A8, x + 8, y + 0x38, func_0885151C(D_089CC438, D_089AC864), entry->unk2 + 1);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_088920A8(D_08A631A8, x + 0x30, y + 0x18, func_08851534(D_089CC438, idx));
}

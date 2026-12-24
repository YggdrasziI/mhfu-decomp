/* unit_09A6A088: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A088_arcade_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s16 D_08939904[];
extern u16 D_089B7E94[];
extern u16 D_089B7F0C;
extern u16 D_089B7F0E;
extern u16 D_089B7F10;
extern u16 D_089B7F16[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_09A6E648_arcade_task[];
extern void func_0882AF70(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0882C7B4(Unk089CBBEC *, u16, u16, s16, s16, s32, u8, u8, u8, s32, s32);
extern void func_0882E604(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_08832B98(Unk089CBBEC *, s32);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_09A6B6B8_arcade_task(char *, s32, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

void func_09A6A088_arcade_task(char *self) {
    char *str;
    s32 i;
    s32 x;

    func_08832B98(D_089CBBEC, 1);
    func_0882AF70(D_089CBBEC, 0x102, 8, 0xD4, 0xB8, 0xB0);
    func_08832B98(D_089CBBEC, 0);
    func_08891474(D_08A631A8, 0x122, 0x20, func_09A6E348_arcade_task(self, D_089B7F0C));
    if (*(s32 *)(self + 0xEC) == 0) {
        func_0882E6F0(D_089CBBEC, 0x184, 0x20, 0x2A, 0xF0);
    } else {
        func_0882E604(D_089CBBEC, 0x184, 0x20, 0x2A, 0x40, 0xC0, 0, 0x80);
    }
    str = func_09A6E348_arcade_task(self, D_089B7F16[*(s8 *)(self + 0xE8)]);
    func_08891474(D_08A631A8, func_08853004(D_089CC438, str, 0x1A0, 0xE), 0x20, str);
    func_08891474(D_08A631A8, 0x122, 0x50, func_09A6E348_arcade_task(self, D_089B7F0E));
    if (*(s32 *)(self + 0xEC) == 1) {
        func_0882E6F0(D_089CBBEC, 0x184, 0x50, 0x2A, 0xF0);
    } else {
        func_0882E604(D_089CBBEC, 0x184, 0x50, 0x2A, 0x40, 0xC0, 0, 0x80);
    }
    str = func_09A6E348_arcade_task(self, D_089B7E94[*(u8 *)(self + 0xF4) != 0 ? 0x3F : 0x40]);
    func_08891474(D_08A631A8, func_08853004(D_089CC438, str, 0x1A0, 0xE), 0x50, str);
    if (*(u8 *)(self + 0xF4) != 0) {
        if (*(s32 *)(self + 0xEC) == 2) {
            func_09A6B6B8_arcade_task(self, 0x16D, 0x71);
        } else {
            func_0882B94C(D_089CBBEC, 0x16D, 0x71, 0x40, 0xC0, 0, 0x80, 0x8E);
        }
        for (i = 0, x = 0x17D; i < 4; i++) {
            func_08891474(D_08A631A8, x, 0x71, D_09A6E648_arcade_task, *(s8 *)(self + i + 0xF5));
            x += 0xE;
        }
        if (*(s8 *)(self + 0x8C) == 3) {
            s16 *sz = (s16 *)(s32)D_08939904;
            func_0882C7B4(D_089CBBEC, *(s32 *)(self + 0xF0) * 0xE + 0x17A, 0x61, sz[2], sz[3], 0, 0xC0, 0x40, 0xFF, 0x9D, 0);
            func_0882C7B4(D_089CBBEC, *(s32 *)(self + 0xF0) * 0xE + 0x17A, 0x81, sz[2], sz[3], 0, 0xC0, 0x40, 0xFF, 0x9D, 4);
        }
    }
    if (*(s32 *)(self + 0xEC) == 3) {
        func_09A6B6B8_arcade_task(self, 0x112, 0x98);
    } else {
        func_0882B94C(D_089CBBEC, 0x112, 0x98, 0x40, 0xC0, 0, 0x80, 0x8E);
    }
    func_08891474(D_08A631A8, 0x122, 0x98, func_09A6E348_arcade_task(self, D_089B7F10));
}

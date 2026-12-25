/* unit_09A69A78: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69A78_arcade_task.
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

extern u16 D_089ACC04[];
extern u16 D_089B7E9E;
extern u16 D_089B7EA2;
extern u16 D_089B7ED0;
extern u16 D_089B7F6C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_09A6E8B0_arcade_task[];
extern char D_09A6E8B8_arcade_task[];
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882AF70(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_08832B98(Unk089CBBEC *, s32);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A6DE38_arcade_task(char *, u16);
extern char *func_09A6DFE0_arcade_task(char *, u16, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

void func_09A69A78_arcade_task(char *self, s8 idx) {
    Unk089CBBEC *gfx;
    char *rec;

    gfx = D_089CBBEC;
    gfx->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)gfx);
    func_08832B98(D_089CBBEC, 1);
    func_0882AF70(D_089CBBEC, 0x102, 8, 0xD4, 0xB8, 0xB0);
    func_08832B98(D_089CBBEC, 0);
    if (*(s32 *)(self + 0xD4) > 1) {
        func_0882E6F0(D_089CBBEC, 0x144, 0x10, 0x44, 0xF0);
    }
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08891474(D_08A631A8, 0x158, 0x10, D_09A6E8B0_arcade_task, idx + 1, *(s32 *)(self + 0xD4));
    func_08827918(D_089CBBEC, 0x16C, 0x20, func_09A6DFE0_arcade_task(self, (*(u16 **)(self + 0xD0))[idx], 0), 0xE, 0x10);
    rec = func_09A6DE38_arcade_task(self, (*(u16 **)(self + 0xD0))[idx]);
    func_08891474(D_08A631A8, 0x12C, 0x30, D_09A6E8B8_arcade_task, func_09A6E348_arcade_task(self, D_089B7E9E),
                  func_0885151C(D_089CC438, D_089ACC04[*(s8 *)(rec + 0x1C)]));
    func_08891474(D_08A631A8, 0x111, 0x50, func_09A6E348_arcade_task(self, D_089B7EA2));
    func_08891474(D_08A631A8, 0x111, 0x60, func_09A6DFE0_arcade_task(self, (*(u16 **)(self + 0xD0))[idx], 1));
    func_08891474(D_08A631A8, 0x111, 0x80, func_09A6E348_arcade_task(self, D_089B7F6C));
    func_08891474(D_08A631A8, 0x111, 0x90, func_09A6DFE0_arcade_task(self, (*(u16 **)(self + 0xD0))[idx], 2));
    if (func_0884FE80(D_089CC438, (*(u16 **)(self + 0xD0))[idx]) != 0) {
        func_08890E38(D_08A631A8, 5);
        func_088920A8(D_08A631A8, 0x3A, 0xB8, func_09A6E348_arcade_task(self, D_089B7ED0));
    }
}

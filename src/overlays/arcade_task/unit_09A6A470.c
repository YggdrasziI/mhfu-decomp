/* unit_09A6A470: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A470_arcade_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_089B7EC8;
extern u16 D_089B7EEA;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern char D_09A6E8B8_arcade_task[];
extern int sprintf(char *, char *, ...);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_08831418(Unk089CBBEC *, s32, s32, u16, u16, u8 *);
extern char *func_08851598(Unk089CC438 *, u16);
extern char *func_088515C4(Unk089CC438 *, u16);
extern char *func_088515F0(Unk089CC438 *, u16);
extern char *func_0885161C(Unk089CC438 *, u16);
extern char *func_08851648(Unk089CC438 *, u16);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A6DF80_arcade_task(char *, u16);
extern char *func_09A6E348_arcade_task(char *, u16);

typedef struct { u8 r, g, b, a; } Col;
typedef struct {
    u8 b[0x9A];
} Member;

void func_09A6A470_arcade_task(char *self, s32 unused, s8 idx) {
    char buf[0x20];
    char *m;
    char *label;

    func_0882DCA0(D_089CBBEC, 0x108, 8, 0xD0, 0x88, 0xFF);
    func_0882E6F0(D_089CBBEC, 0x108, 0xF, 0xC3, 0xF0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    sprintf(buf, func_09A6E348_arcade_task(self, D_089B7EC8), idx + 1);
    func_08827918(D_089CBBEC, 0x170, 0x10, buf, 0xE, 0x10);
    m = (char *)&((Member *)func_09A6DF80_arcade_task(self, *(u16 *)(self + 0x9E)))[idx];
    {
        Col color = {0xFF, 0xFF, 0xFF, 0xFF};
        func_08831418(D_089CBBEC, *(u8 *)(m + 0x3), *(s16 *)(m + 0x4), 0x118, 0x20, &color.r);
        func_08831418(D_089CBBEC, *(u8 *)(m + 0x1b), *(s16 *)(m + 0x1c), 0x118, 0x32, &color.r);
        func_08831418(D_089CBBEC, *(u8 *)(m + 0x27), *(s16 *)(m + 0x28), 0x118, 0x44, &color.r);
        func_08831418(D_089CBBEC, *(u8 *)(m + 0x33), *(s16 *)(m + 0x34), 0x118, 0x56, &color.r);
        func_08831418(D_089CBBEC, *(u8 *)(m + 0x3f), *(s16 *)(m + 0x40), 0x118, 0x68, &color.r);
        func_08831418(D_089CBBEC, *(u8 *)(m + 0xf), *(s16 *)(m + 0x10), 0x118, 0x7a, &color.r);
    }
    label = func_09A6E348_arcade_task(self, D_089B7EEA);
    func_08891474(D_08A631A8, 0x12C, 0x21, D_09A6E8B8_arcade_task, label, func_0885C968(D_08A62C54, *(u8 *)(m + 3), *(u16 *)(m + 4)));
    func_08891474(D_08A631A8, 0x12C, 0x33, D_09A6E8B8_arcade_task, label, func_08851598(D_089CC438, *(u16 *)(m + 0x1C)));
    func_08891474(D_08A631A8, 0x12C, 0x45, D_09A6E8B8_arcade_task, label, func_088515C4(D_089CC438, *(u16 *)(m + 0x28)));
    func_08891474(D_08A631A8, 0x12C, 0x57, D_09A6E8B8_arcade_task, label, func_088515F0(D_089CC438, *(u16 *)(m + 0x34)));
    func_08891474(D_08A631A8, 0x12C, 0x69, D_09A6E8B8_arcade_task, label, func_0885161C(D_089CC438, *(u16 *)(m + 0x40)));
    func_08891474(D_08A631A8, 0x12C, 0x7b, D_09A6E8B8_arcade_task, label, func_08851648(D_089CC438, *(u16 *)(m + 0x10)));
}

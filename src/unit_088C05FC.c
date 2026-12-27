/* unit_088C05FC: 0x088C05FC-0x088C0940 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (unit_088C0594 and unit_088C0940).
 *
 * Optimized for speed. The local table ids is copied from its initializer
 * (0x089B4E28, this unit's .data) through FPU registers.
 *
 * D_089B4E10 (0x089B4E10-0x089B4E28) is const (this unit's .rodata, which the
 * link places just before its .data): its loads are then free to be scheduled
 * above the stack argument store (sw zero, 0(sp)) of func_08831338. The loop
 * reads it through a const Layout pointer and two field pointers (reloaded at
 * each pass, not hoisted), i = 0 set before them. The text lines after the
 * loop read the same memory through a second, non-const symbol D_089B4E16
 * (tx, ty, dy with the same 12-byte stride): through the const array the
 * values would be kept in saved registers across the calls, the original
 * reloads them (same pattern as D_08938598 / D_0893859A in unit_0881B408).
 *
 * Only relocation names differ from the original: D_089B4E10+0x2 for
 * D_089B4E12, D_089B4E16+0x2 / +0x4 for D_089B4E18 / D_089B4E1A, and the ids
 * initializer @N for D_089B4E28 (0x14 bytes).
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_save.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u16 x;
    u16 y;
    u16 step;
    u16 tx;
    u16 ty;
    u16 dy;
} Layout;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C54 *D_08A62C54;
extern const Layout D_089B4E10[];
typedef struct {
    u16 tx;
    u16 ty;
    u16 dy;
    u16 pad[3];
} Text;
extern Text D_089B4E16[];
extern u16 D_089AC8E0;
extern u16 D_089AC8E2;

extern void func_08831338(Unk089CBBEC *, s16, s16, u16, u16, s32, s32, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_08851598(Unk089CC438 *, u16);
extern char *func_088515C4(Unk089CC438 *, u16);
extern char *func_088515F0(Unk089CC438 *, u16);
extern char *func_0885161C(Unk089CC438 *, u16);
extern char *func_08851648(Unk089CC438 *, u16);

void func_088C05FC(Unk09A44C60 *arg0, Unk089CC438_4A0 *arg1, s32 arg2) {
    s32 i;
    s32 y;
    const Layout *l;
    const u16 *py;
    const u16 *ps;

    func_08831338(D_089CBBEC, arg1->unk20[0].unk1, (s16)arg1->unk20[0].unk2, D_089B4E10[arg2].x, D_089B4E10[arg2].y, 0x12, 0x12, 0xFF, 0);
    {
        s32 ids[5] = {1, 2, 3, 4, 0};
        i = 0;
        l = &D_089B4E10[arg2];
        ps = &l->step;
        py = &l->y;
        for (; i < 5; i++) {
            func_08831338(D_089CBBEC, ids[i], *(s16 *)((char *)arg1 + ids[i] * 12 + 0x2E), l->x, *py + (i + 1) * *ps, 0x12, 0x12, 0xFF, 0);
        }
    }
    func_088920A8(D_08A631A8, D_089B4E16[arg2].tx, D_089B4E16[arg2].ty, func_0885151C(D_089CC438, D_089AC8E0), func_0885C968(D_08A62C54, arg1->unk20[0].unk1, arg1->unk20[0].unk2));
    y = D_089B4E16[arg2].ty + D_089B4E16[arg2].dy;
    func_088920A8(D_08A631A8, D_089B4E16[arg2].tx, y, func_0885151C(D_089CC438, D_089AC8E2), func_08851598(D_089CC438, arg1->unk20[2].unk2));
    y += D_089B4E16[arg2].dy;
    func_088920A8(D_08A631A8, D_089B4E16[arg2].tx, y, func_0885151C(D_089CC438, D_089AC8E2), func_088515C4(D_089CC438, arg1->unk20[3].unk2));
    y += D_089B4E16[arg2].dy;
    func_088920A8(D_08A631A8, D_089B4E16[arg2].tx, y, func_0885151C(D_089CC438, D_089AC8E2), func_088515F0(D_089CC438, arg1->unk20[4].unk2));
    y += D_089B4E16[arg2].dy;
    func_088920A8(D_08A631A8, D_089B4E16[arg2].tx, y, func_0885151C(D_089CC438, D_089AC8E2), func_0885161C(D_089CC438, arg1->unk20[5].unk2));
    y += D_089B4E16[arg2].dy;
    func_088920A8(D_08A631A8, D_089B4E16[arg2].tx, y, func_0885151C(D_089CC438, D_089AC8E2), func_08851648(D_089CC438, arg1->unk20[1].unk2));
}

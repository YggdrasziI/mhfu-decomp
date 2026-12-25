/* unit_0887E030: 0x0887E030-0x0887E320 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. The
 * initialised array of its last block (0x089A8A00-0x089A8A0E, in .data) is
 * linked from this unit.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_task.h"
#include "unk_result.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char D_089A891C;
extern u16 D_089B53C6;
extern u16 D_089B53C8;
extern u16 D_089B5418;
extern u16 D_089B5438;
extern u16 D_089B543A;
extern u16 D_089B543C;
extern u16 D_089B543E;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C5C *D_09A44C5C;

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0887941C(Unk08A62CB4 *, s32, s32);
extern void func_08879488(Unk08A62CB4 *);
extern void func_0887D02C(s32, s32, char *, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088912BC(Unk08A631A8 *, s16, s16, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08892004(Unk08A631A8 *, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A63198(Unk09A44C5C *, u16);

void func_0887E030(Unk08A62CB4 *arg0) {
    Unk089CBBEC *g = D_089CBBEC;
    s32 x;

    g->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    func_08879488(arg0);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    switch (arg0->unkA4) {
    case 3:
    default:
        func_0882A9DC(D_089CBBEC, 0x1C, 0xF0, 0x33);
        func_08890DFC(D_08A631A8, 0x30, 0xF2);
        func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B5438));
    case 2:
        func_0887D02C(0xF4, 0x60, func_09A63198(D_09A44C5C, D_089B543C), 0x10);
        func_088920A8(D_08A631A8, 0xF4, 0x60, &D_089A891C, arg0->unk10.unk4);
    case 1:
        func_0887D02C(0xF4, 0x50, func_09A63198(D_09A44C5C, D_089B543A), 0x10);
        func_088920A8(D_08A631A8, 0xF4, 0x50, &D_089A891C, arg0->unk120);
    case 0:
        break;
    }
    func_08890DFC(D_08A631A8, 0xFC, 0xF2);
    func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53C6), arg0->unkAA / 30);
    {
        s16 offsets[7] = {0, 0, 0, 0, 0, 0x1C, 0};

        x = offsets[D_08A631A0->unkF7A574] + 0xF4;
    }
    func_0887D02C(x, 0xF, func_09A63198(D_09A44C5C, D_089B53C8), 0x10);
    func_088912BC(D_08A631A8, x, 0xF, (s32)&D_089CC438->unk4A0);
    func_0887941C(arg0, 0x30, (s32) func_09A63198(D_09A44C5C, D_089B543E));
    func_0887D02C(0xF4, 0xB2, func_09A63198(D_09A44C5C, D_089B5418), 0x10);
    func_08891474(D_08A631A8, 0xF4, 0xB2, &D_089A891C, D_089CC438->unk4A0.unk69248);
}

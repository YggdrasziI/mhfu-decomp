/* unit_0887CDFC: 0x0887CDFC-0x0887D02C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_task.h"
#include "unk_result.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char D_089A8870;
extern u16 D_089B53A0;
extern u16 D_089B53AE;
extern u16 D_089B53E2;
extern u16 D_089B53EC;
extern u16 D_089B5408;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C5C *D_09A44C5C;

extern int sprintf(char *, char *, ...);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08832548(Unk089CBBEC *, s32);
extern void func_0887941C(Unk08A62CB4 *, s32, char *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08892004(Unk08A631A8 *, char *, ...);
extern char *func_09A63198(Unk09A44C5C *, u16);

void func_0887CDFC(Unk08A62CB4 *arg0) {
    char text[0x100];
    Unk089CBBEC *g = D_089CBBEC;

    ((char *)g)[0x534] = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    func_08832548(D_089CBBEC, 0);
    func_0882DCA0(D_089CBBEC, 0x18, 0x30, 0x1B0, 0xB0, 0xFF);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    sprintf(text, &D_089A8870, func_09A63198(D_09A44C5C, D_089B53A0));
    func_0887941C(arg0, 0x40, text);
    sprintf(text, func_09A63198(D_09A44C5C, D_089B53E2), D_089CC438->unk4A0.unk401C + 1);
    func_0887941C(arg0, 0x70, text);
    sprintf(text, &D_089A8870, func_09A63198(D_09A44C5C, D_089B5408));
    func_0887941C(arg0, 0x60, text);
    if (arg0->unkC1 == 0 && arg0->unkAA < 0x32B) {
        sprintf(text, func_09A63198(D_09A44C5C, D_089B53AE));
        func_08890DFC(D_08A631A8, 0x190, 0xC0);
        func_08892004(D_08A631A8, &D_089A8870, text);
        func_0882A9DC(D_089CBBEC, 0x17E, 0xBF, 0x33);
    }
    func_08890DFC(D_08A631A8, 0x40, 0xC0);
    func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53EC), arg0->unkAA / 30);
}
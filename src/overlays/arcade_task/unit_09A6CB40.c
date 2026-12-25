/* unit_09A6CB40: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CB40_arcade_task.
 */
#include "unk_text.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089B7E94[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

/* Draws a caption and the OK or cancel text under it. */
void func_09A6CB40_arcade_task(char *arg0, char *arg1, s32 arg2) {
    Unk089CBBEC *g;

    g = D_089CBBEC;
    g->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_08827918(D_089CBBEC, 0xF0, 0xDC, arg1, 0xE, 0x10);
    func_08827918(D_089CBBEC, 0xF0, 0xEC,
                  func_09A6E348_arcade_task(arg0, D_089B7E94[(u16)(arg2 != 0 ? 0x14 : 0x15)]), 0xE, 0x10);
}

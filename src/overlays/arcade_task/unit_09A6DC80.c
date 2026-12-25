/* unit_09A6DC80: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DC80_arcade_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08830FAC(Unk089CBBEC *, u16, u16, u16, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_09A6B6B8_arcade_task(char *, s32, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

/* Draws a menu of `n` texts spaced by `step`, with the cursor at entry `sel`. */
void func_09A6DC80_arcade_task(char *arg0, s32 x, s32 y, s32 step, s32 sel, s32 n, u16 *ids) {
    Unk089CBBEC *g;
    s32 i;

    g = D_089CBBEC;
    g->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    for (i = 0; i < n; ids++, i++) {
        func_08830FAC(D_089CBBEC, x, y + i * step, 0x8A, 0x18);
        func_08891474(D_08A631A8, x + 4, y + 5 + i * step, func_09A6E348_arcade_task(arg0, *ids));
    }
    func_09A6B6B8_arcade_task(arg0, (s16)(x - 0xC), (s16)(y + 4 + sel * step));
}

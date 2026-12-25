/* unit_09A6CC38: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CC38_arcade_task.
 */
#include "unk_text.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"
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
extern Unk089CC438 *D_089CC438;
extern Unk09A0B544 *D_09A0B544;
extern u16 D_089B7EF8;
extern char D_09A6E950_arcade_task[];
extern s16 D_09A6E99A_arcade_task;
extern s16 D_09A6E99C_arcade_task;
extern s16 D_09A6E99E_arcade_task;
extern s16 D_09A6E9A0_arcade_task;
extern s16 D_09A6E9A2_arcade_task;
extern s16 D_09A6E9A4_arcade_task;
extern s16 D_09A6E9A6_arcade_task;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08832884(Unk089CBBEC *, s32, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

/* Draws a two-column list of names and the cursor of the current entry. */
void func_09A6CC38_arcade_task(char *arg0) {
    char name[0x20];
    s32 i;
    s32 n;
    s32 half;
    Unk089CBBEC *g;
    s32 x;
    s32 y;
    s32 cur;

    g = D_089CBBEC;
    g->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    func_0882DCA8(D_089CBBEC, 0x4D, 6, 0x146, 0x104, 0xFF);
    n = D_09A0B544->unkEE0;
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08827918(D_089CBBEC, 0xF0, D_09A6E99A_arcade_task, func_09A6E348_arcade_task(arg0, D_089B7EF8), 0xE, 0x10);
    for (i = 0; i < n; i++) {
        if (i != D_089CC438->unk6AF0B) {
            func_08890E38(D_08A631A8, 0);
        } else {
            func_08890E38(D_08A631A8, 2);
        }
        func_08832884(D_089CBBEC, i, name);
        if (i < n / 2) {
            x = D_09A6E99C_arcade_task;
            y = D_09A6E99E_arcade_task + D_09A6E9A0_arcade_task * i;
        } else {
            x = D_09A6E9A4_arcade_task;
            y = D_09A6E99E_arcade_task + D_09A6E9A0_arcade_task * (i - n / 2);
        }
        func_08891474(D_08A631A8, x, y, D_09A6E950_arcade_task, name);
    }
    half = n / 2;
    cur = D_089CC438->unk6AF0B;
    if (cur < half) {
        x = D_09A6E9A2_arcade_task;
        y = D_09A6E99E_arcade_task + D_09A6E9A0_arcade_task * cur;
    } else {
        x = D_09A6E9A6_arcade_task;
        y = D_09A6E99E_arcade_task + D_09A6E9A0_arcade_task * (cur - half);
    }
    func_0882B624(D_089CBBEC, x, y, 0xFF, 0, 0, 0x8E, 0);
}

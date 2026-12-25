/* unit_09A67418: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67418_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the money box, its format following the language. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pos {
    u16 x;
    u16 y;
} Pos;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B02F38_lobby_task[];
extern char D_09B02F40_lobby_task[];
extern char D_09B02F48_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A67418_lobby_task(Unk09B22D70_DAE0 *arg0) {
    Pos pos[3] = {{0x168, 0}, {0x70, 0x18}, {0x18C, 6}};

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA0(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0xFF);
    switch (D_08A631A0->unkF7A574) {
    case 2:
        func_08891474(D_08A631A8, (s16)pos[2].x, (s16)pos[2].y, D_09B02F38_lobby_task, D_089CC438->unk4A0.unk69248);
        break;
    case 5:
        func_08891474(D_08A631A8, (s16)pos[2].x, (s16)pos[2].y, D_09B02F40_lobby_task, D_089CC438->unk4A0.unk69248);
        break;
    default:
        func_08891474(D_08A631A8, (s16)pos[2].x, (s16)pos[2].y, D_09B02F48_lobby_task, D_089CC438->unk4A0.unk69248);
        break;
    }
}

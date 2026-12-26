/* unit_09AF1E30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF1E30_lobby_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_lobby_parts.h"

/* Draws the money window: frame, amount, then the five rows and the detail window. */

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
extern Unk08A631A8 *D_08A631A8;
extern char D_09B0D638_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_09AF1F08_lobby_task(Unk09B22D70_D80C *);
extern void func_09AF2148_lobby_task(Unk09B22D70_D80C *);

void func_09AF1E30_lobby_task(Unk09B22D70_D80C *arg0) {
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    {
        Pos p[3] = {{0x168, 0}, {0x70, 0x18}, {0x194, 6}};

        func_0882DCA0(D_089CBBEC, p[0].x, p[0].y, p[1].x, p[1].y, 0xFF);
        func_08891474(D_08A631A8, p[2].x, p[2].y, D_09B0D638_lobby_task, D_089CC438->unk4A0.unk69250);
    }
    func_09AF1F08_lobby_task(arg0);
    func_09AF2148_lobby_task(arg0);
}

/* unit_09C25DA0: 0x09C25DA0-0x09C25E70, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C25DA0_game_sub.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

/* func_09C25DA0_game_sub: draws a panel and a text line at a height chosen by mode. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05560_lobby_task;
extern char D_09CD05E0_game_sub[];

extern void func_0882DCA8(Unk089CBBEC *, s32, u16, s32, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_09C25DA0_game_sub(s8 flags, u8 mode, u8 sub)
{
    u16 y;

    if (flags & 4) {
        if (mode == 2 && sub == 0) {
            y = 0x3E;
        } else if (mode == 0) {
            y = 0x68;
        } else {
            y = 0x88;
        }
        func_0882DCA8(D_089CBBEC, 0x138, y, 0xA0, 0x20, 0xFF);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08892148(D_08A631A8, 0x142, y + 10, 0, D_09CD05E0_game_sub,
                      func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task));
    }
}

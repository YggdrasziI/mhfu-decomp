/* unit_09AEE0D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE0D0_lobby_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B0B378_lobby_task[];
extern char D_09B0B398_lobby_task[];
extern char D_09B0B3A4_lobby_task[];
extern char D_09B0B3A6_lobby_task[];
extern u8 D_09B0B3E8_lobby_task;
extern u8 D_09B0B3E9_lobby_task;
extern u8 D_09B0B3EA_lobby_task;
extern s16 func_08850E58(Unk089CC438 *);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern void func_0882BBE8(Unk089CBBEC *, u16, u16, u8 *, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, s32);
extern void func_08890E38(Unk08A631A8 *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

/* Page box with its two arrows and the "current/count" text, shown for two pages or more. */
void func_09AEE0D0_lobby_task(s32 idx, u16 page, s32 color, s32 alpha) {
    u8 col[4];
    u16 *px;
    u16 *py;

    if (func_08850E58(D_089CC438) > 1) {
        func_0882FC50(D_089CBBEC, D_09B0B398_lobby_task + idx * 0x14, 0, alpha);
        col[0] = D_09B0B3E8_lobby_task;
        col[1] = D_09B0B3E9_lobby_task;
        col[2] = D_09B0B3EA_lobby_task;
        *(f32 *)col = *(f32 *)&D_09B0B3E8_lobby_task;
        col[3] = alpha;
        py = (u16 *)(D_09B0B3A6_lobby_task + idx * 0x14);
        px = (u16 *)(D_09B0B3A4_lobby_task + idx * 0x14);
        func_0882BBE8(D_089CBBEC, *px + 0x12, *py - 2, col, 0x36);
        func_0882BBE8(D_089CBBEC, *px + 0x4E, *py - 2, col, 0x37);
        func_0882E6F0(D_089CBBEC, *px, *py - 2, 0x65, alpha);
        func_08890E38(D_08A631A8, color);
        func_08891474(D_08A631A8, *px + 0x28, *py, D_09B0B378_lobby_task, page + 1, func_08850E58(D_089CC438));
    }
}

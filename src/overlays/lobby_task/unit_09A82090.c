/* unit_09A82090: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82090_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E70_lobby_task;
extern char D_09B04160_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

/* Draws a label centred on x = 0xF0, 0x70 lower when low is set. */
void func_09A82090_lobby_task(Unk09B23698 *self, s32 low) {
    u16 p[2] = {0xF0, 0x50};
    char *str;
    s16 x;

    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E70_lobby_task);
    x = (u16)(p[0] - ((func_08890E48(D_08A631A8, str) * 14) >> 1));
    func_088920A8(D_08A631A8, x, low != 0 ? (u16)(p[1] + 0x70) : p[1], D_09B04160_lobby_task, str);
}

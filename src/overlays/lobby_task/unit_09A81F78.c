/* unit_09A81F78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81F78_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DEE_lobby_task;
extern u16 D_09B04DF2_lobby_task;
extern char D_09B04160_lobby_task[];

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

/* Draws an icon and one of two labels, by +0x22. */
void func_09A81F78_lobby_task(Unk09B23698 *self) {
    u16 p[3] = {0xB4, 0x50, 0x10};
    u16 y;

    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    y = p[1];
    func_0882A9DC(D_089CBBEC, p[0] - p[2], y - 1, 0x35);
    if (self->unk22 == 0) {
        func_08891474(D_08A631A8, p[0], y, D_09B04160_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEE_lobby_task));
    } else {
        func_08891474(D_08A631A8, p[0], y, D_09B04160_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF2_lobby_task));
    }
}

/* unit_09A81120: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81120_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_types_lobby_task.h"

/* Draws one page (8 rows) of the goods list: name, price and icon of each row. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B04160_lobby_task[];
extern char D_09B04168_lobby_task[];
extern u16 D_09B04174_lobby_task;
extern u16 D_09B04176_lobby_task;
extern u16 D_09B04178_lobby_task;
extern char D_09B041A0_lobby_task[];
extern char D_09B041C0_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_08837D54(Unk089CBBEC *, s16, s16, s16, s16);
extern void func_09A81388_lobby_task(Unk09B23698 *, s16, s16, Unk09A81388_3 *);

#define ROW_Y(i) (D_09B04176_lobby_task + D_09B04178_lobby_task * (i))

void func_09A81120_lobby_task(Unk09B23698 *arg0) {
    Unk09A81388_3 *e;
    s32 i;

    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_0882F580(D_089CBBEC, D_09B04168_lobby_task, 0, arg0->unk3C, 0xFF, 0);
    {
        u16 pos[2] = {0x18C, 0x20};

        if (arg0->unk34 != 0) {
            func_08837D54(D_089CBBEC, (s16)pos[0], (s16)pos[1], arg0->unk32, arg0->unk34);
        }
    }
    e = (Unk09A81388_3 *)(((char *)arg0->unk10) + arg0->unk32 * 0x80);
    for (i = 0; i < 8; i++, e++) {
        s16 off[3] = {0x7C, 0x100, -0x18};

        if (i + arg0->unk32 * 8 >= arg0->unk48) {
            break;
        }
        switch (e->unk8) {
        case 0:
            func_08890E38(D_08A631A8, 0);
            break;
        default:
            func_08890E38(D_08A631A8, 0xA);
            break;
        }
        if (e->unk8 == 2) {
            func_08891474(D_08A631A8, D_09B04174_lobby_task + off[2], ROW_Y(i), D_09B04160_lobby_task,
                          D_09B041A0_lobby_task);
        } else {
            func_08891474(D_08A631A8, D_09B04174_lobby_task, ROW_Y(i), D_09B04160_lobby_task, e->unk4);
            func_08891474(D_08A631A8, D_09B04174_lobby_task + off[0], ROW_Y(i), D_09B041C0_lobby_task, e->unk0);
            func_09A81388_lobby_task(arg0, off[1], ROW_Y(i), e);
        }
    }
}

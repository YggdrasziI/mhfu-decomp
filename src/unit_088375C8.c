/* unit_088375C8: 0x088375C8-0x088378A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 *
 * .rodata: the jump table of the switch (jtbl_089310C0, 6 entries).
 */
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DE0_lobby_task;
extern u16 D_09B04DF4_lobby_task[];
extern char D_0893B220[];
extern char D_0893B224[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_08838E0C(Unk089CBBEC *, u16, u16, s32, s32, s32);

void func_088375C8(Unk089CBBEC *arg0, u32 arg1) {
    Unk088CE05C *p;
    Unk09AAF308_1 *q;

    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (p->unk299 != 0x10 && (u8)func_08838AB4(arg0, p->unk298, p->unk299) == 1) {
        arg0->unk535 = 0x28;
        return;
    }
    switch (arg1) {
    case 0:
        arg0->unk534 = 9;
        break;
    case 1:
        arg0->unk534 = 10;
        break;
    case 2:
        arg0->unk534 = 11;
        break;
    case 3:
        arg0->unk534 = 12;
        break;
    case 4:
        arg0->unk534 = 13;
        break;
    case 5:
        arg0->unk534 = 14;
        break;
    }
    func_08890E08(D_08A631A8, (s8)arg1);
    func_08825DA8(arg0);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 14, 14);
    q = (Unk09AAF308_1 *)((char *)p->unk554);
    if (q != 0 && q->unk2 == 2) {
        if (--arg0->unk535 <= 0) {
            arg0->unk535 = 0x28;
        }
        func_08890DFC(D_08A631A8, 0x24, 0x12);
        func_08891474(D_08A631A8, 0x24, 0x12, D_0893B224,
                      func_09A7B790(D_09B22D70_lobby_task, D_09B04DE0_lobby_task),
                      func_09A7B790(D_09B22D70_lobby_task, D_09B04DF4_lobby_task[2]));
        func_08838B08(arg0, 0, 0x10,
                      (func_08890E48(D_08A631A8, func_09A7B790(D_09B22D70_lobby_task, D_09B04DF4_lobby_task[2])) + 4) * 7 + 0x24,
                      0x10, 0x801D3905, 0);
        func_08838E0C(arg0, 0x10, 0x10, 0x35, arg0->unk535, 0x14);
    } else {
        arg0->unk535 = 0x28;
        func_08891474(D_08A631A8, 0x24, 0x12, D_0893B220,
                      func_09A7B790(D_09B22D70_lobby_task, D_09B04DF4_lobby_task[1]));
        func_08838B08(arg0, 0, 0x10,
                      (func_08890E48(D_08A631A8, func_09A7B790(D_09B22D70_lobby_task, D_09B04DF4_lobby_task[1])) + 2) * 7 + 0x24,
                      0x10, 0x801D3905, 0);
    }
}

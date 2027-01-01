/* unit_08838F58: 0x08838F58-0x088392F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 *
 * Optimized for speed: the 3-row loop steps its table and colour pointers.
 */
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_0893B354;
extern char D_0893B220;
extern Unk0893B0F4 D_0893B368;
extern u16 D_09B051C0_lobby_task[];
extern u16 D_09B05D10_lobby_task[];
extern u16 D_09B05560_lobby_task;
extern u16 D_089AC588[];

extern void func_0883488C(Unk089CBBEC *, s32);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08892148(Unk08A631A8 *, s32, s16, s8, char *, ...);
extern void func_09C240A0(u8, u8, u8, s32, s32, s32);
extern void func_08833290(Unk089CBBEC *, u16, u16, Unk089CC438_696FC *, s32);
extern void func_0882FC50(Unk089CBBEC *, Unk0893B0F4 *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08829B58(Unk089CBBEC *, s32);
extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
void func_08838F58(Unk089CBBEC *arg0);
}

void func_08838F58(Unk089CBBEC *arg0) {
    Unk0882F580_1 box;
    s8 col[3];
    Unk088CE05C *q;
    s32 i;
    s16 y;
    s32 n;
    u32 j;
    u8 k;
    u16 id;

    if (arg0->unk57E == 0) {
        func_0883488C(arg0, 1);
        q = (Unk088CE05C *)arg0->unk530;
        func_0882FA24(&box, (Unk09CD0610 *)&D_0893B354, 0, 0, 0);
        func_0882F580(arg0, &box, 0, arg0->unk57F, 0xFF, 1);
        if ((s32)((q->unk614 & 4) != 0) == 1) {
            n = 0;
            j = 0;
            for (; j < 13; j++) {
                if (D_089CC438->unk4A0.unk6974C[j].unk0 != 0) {
                    n++;
                }
            }
            if ((u8)n != 0) {
                col[2] = 0;
                col[1] = 0;
                col[0] = 0;
                goto draw;
            }
        }
        col[2] = 9;
        col[1] = 9;
        col[0] = 9;
    draw:
        y = box.unkE;
        for (i = 0; i < 3; i++, y += box.unk10) {
            func_08892148(D_08A631A8, (s16)box.unkC, y, col[i], &D_0893B220, func_09A7B790(D_09B22D70_lobby_task, D_09B051C0_lobby_task[i]));
        }
        return;
    }
    k = 3;
    if (arg0->unk57E > 2) {
        k++;
    }
    func_09C240A0(arg0->unk117D, arg0->unk117A, k, *(s8 *)&arg0->unk117B, *(s8 *)&arg0->unk117C, 0);
    func_08833290(arg0, 0x10, 2, arg0->unk118C, 0);
    id = arg0->unk5FC;
    if (id != 0) {
        if (arg0->unk57E == 1 || arg0->unk57E == 2 || arg0->unk57E == 4 || arg0->unk57E == 10) {
            func_0882FC50(D_089CBBEC, &D_0893B368, func_09A7B790(D_09B22D70_lobby_task, D_09B05D10_lobby_task[id]), 0xFF);
        }
        if (arg0->unk57E == 3) {
            func_0882FC50(D_089CBBEC, &D_0893B368, func_09A7B790(D_09B22D70_lobby_task, D_09B05D10_lobby_task[arg0->unk5FC]), 0xFF);
            func_088920A8(D_08A631A8, (s16)(u16)(D_0893B368.unk0 + D_0893B368.unk4 - 0x94), (s16)(u16)(D_0893B368.unk2 + D_0893B368.unk6 - 0x16), &D_0893B220,
                          func_0885151C(D_089CC438, D_089AC588[arg0->unk537]));
        }
    }
    if (arg0->unk57E == 10) {
        arg0->unk589 = 1;
        func_08829B58(arg0, 1);
    } else if (arg0->unk57E < 10) {
        func_0882DCA8(D_089CBBEC, 0x138, 0x88, 0xA0, 0x20, 0xFF);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08892148(D_08A631A8, 0x142, 0x92, 0, &D_0893B220, func_09A7B790(D_09B22D70_lobby_task, D_09B05560_lobby_task));
    }
}

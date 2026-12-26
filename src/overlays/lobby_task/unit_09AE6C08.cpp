/* unit_09AE6C08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6C08_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct LayoutU {
    u16 v;
    u16 unk2[7];
} LayoutU;

typedef struct LayoutS {
    s16 v;
    s16 unk2[7];
} LayoutS;

typedef struct Item {
    u8 unk0[2];
    u8 rare;
    u8 unk3[21];
} Item;

typedef struct Style {
    u8 unk0[20];
} Style;

extern "C" {

extern u16 *D_0893AF34[];
extern Item D_0899D198[];
extern const u16 D_089AC864;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern LayoutU D_09B0B008_lobby_task[];
extern LayoutU D_09B0B00A_lobby_task[];
extern LayoutU D_09B0B00C_lobby_task[];
extern LayoutU D_09B0B00E_lobby_task[];
extern LayoutS D_09B0B010_lobby_task[];
extern LayoutS D_09B0B012_lobby_task[];
extern LayoutS D_09B0B014_lobby_task[];
extern LayoutS D_09B0B016_lobby_task[];
extern Style D_09B0B028_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08819450(Unk089CBBEC *, u16, s16, s16, s32);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, s32, s32, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

static inline u8 has_flag(u32 x, u32 k) {
    return (x & k) != 0;
}

void Unk09B22D70_A888::func_09AE6C08_lobby_task(u8 kind, u16 id, s32 mode) {
    s32 i = 0;
    Item *item;

    if (kind < 8 && id != 0xFFFF) {
        if (kind == 1 && id > 0x18) {
            s32 n;

            if (has_flag(this->unk30, 1) == 1) {
                i = 1;
            }
            func_0882DCA0(D_089CBBEC, D_09B0B014_lobby_task[i].v, D_09B0B016_lobby_task[i].v, 0x100, 0x40, 0xFF);
            n = id - 0x18;
            func_08819450(D_089CBBEC, n, D_09B0B014_lobby_task[i].v + 0x30, D_09B0B016_lobby_task[i].v + 9, mode);
            item = &D_0899D198[n];
            func_0882E2C0(D_089CBBEC, n, D_09B0B008_lobby_task[i].v, D_09B0B00A_lobby_task[i].v, D_09B0B00C_lobby_task[i].v, D_09B0B00E_lobby_task[i].v, 1, 0xFF);
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
            func_08890DE8(D_08A631A8, 0xC, 0xC);
            func_088920A8(D_08A631A8, D_09B0B010_lobby_task[i].v, D_09B0B012_lobby_task[i].v, func_0885151C(D_089CC438, D_089AC864), item->rare + 1);
        } else {
            if (has_flag(this->unk30, 1) == 1) {
                i = 1;
            }
            if (has_flag(this->unk30, 2) == 1) {
                i = 2;
            }
            if (has_flag(this->unk30, 4) == 1) {
                i = 3;
            }
if (kind != 4 && kind != 5) { func_0882FC50(D_089CBBEC, (char *)&D_09B0B028_lobby_task[i], func_0885151C(D_089CC438, D_0893AF34[kind][id]), 0xFF);
 } else { func_0882FC50(D_089CBBEC, (char *)&D_09B0B028_lobby_task[i], func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_0893AF34[kind][id]), 0xFF);
 }
        }
    }
}

}

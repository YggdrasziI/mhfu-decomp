/* unit_09A6C770: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C770_arcade_task.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 x;
    s16 y;
} Pos;

extern "C" {
extern u16 D_09A6E968_arcade_task;
extern u16 D_09A6E96A_arcade_task;
extern u16 D_09A6E96C_arcade_task;
extern u16 D_09A6E96E_arcade_task;
extern u8 D_09A6E970_arcade_task;
extern u8 D_09A6E971_arcade_task;
extern u8 D_09A6E972_arcade_task;
extern u8 D_09A6E973_arcade_task;
extern u16 D_09A6E974_arcade_task;
extern u16 D_09A6E976_arcade_task;
extern u32 D_09A6E978_arcade_task;
extern u16 D_09A6E980_arcade_task;
extern u16 D_09A6E982_arcade_task;
extern u16 D_09A6E984_arcade_task;
extern u16 D_09A6E986_arcade_task;
extern u8 D_09A6E988_arcade_task;
extern u8 D_09A6E989_arcade_task;
extern u8 D_09A6E98A_arcade_task;
extern u8 D_09A6E98B_arcade_task;
extern u16 D_09A6E98C_arcade_task;
extern u16 D_09A6E98E_arcade_task;
extern u32 D_09A6E990_arcade_task;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk0899D198 D_0899D198[];
extern u16 D_089AC864;
extern u16 *D_0893AF34[];

extern char *func_08851534(Unk089CC438 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882FC50(Unk089CBBEC *, Unk0893B0F4 *, char *, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
}

void Unk089BAD98::func_09A6C770_arcade_task(s16 kind, s16 id) {
    if (kind == 1 && id > 0x18) {
        Pos pos[3] = { { 0xE2, 0xD0 }, { 0x20, 0x20 }, { 0xE0, 0xF2 } };
        Unk0893B0F4 box;
        s32 item;
        Unk0899D198 *rec;

        item = id - 0x18;
        box.unk0 = D_09A6E968_arcade_task;
        box.unk2 = D_09A6E96A_arcade_task;
        box.unk4 = D_09A6E96C_arcade_task;
        box.unk6 = D_09A6E96E_arcade_task;
        box.unk8 = D_09A6E970_arcade_task;
        box.unk9 = D_09A6E971_arcade_task;
        box.unkA = D_09A6E972_arcade_task;
        box.unkB = D_09A6E973_arcade_task;
        box.unkC = D_09A6E974_arcade_task;
        box.unkE = D_09A6E976_arcade_task;
        box.unk10 = D_09A6E978_arcade_task;
        func_0882FC50(D_089CBBEC, &box, func_08851534(D_089CC438, item), 0xFF);
        rec = &D_0899D198[item];
        func_0882E2C0(D_089CBBEC, item, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 1, 0xFF);
        func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, rec->unk2));
        func_08890DE8(D_08A631A8, 0xC, 0xC);
        func_088920A8(D_08A631A8, pos[2].x, pos[2].y, func_0885151C(D_089CC438, D_089AC864), rec->unk2 + 1);
    } else {
        Unk0893B0F4 box;

        box.unk0 = D_09A6E980_arcade_task;
        box.unk2 = D_09A6E982_arcade_task;
        box.unk4 = D_09A6E984_arcade_task;
        box.unk6 = D_09A6E986_arcade_task;
        box.unk8 = D_09A6E988_arcade_task;
        box.unk9 = D_09A6E989_arcade_task;
        box.unkA = D_09A6E98A_arcade_task;
        box.unkB = D_09A6E98B_arcade_task;
        box.unkC = D_09A6E98C_arcade_task;
        box.unkE = D_09A6E98E_arcade_task;
        box.unk10 = D_09A6E990_arcade_task;
        func_0882FC50(D_089CBBEC, &box, func_0885151C(D_089CC438, D_0893AF34[kind][id]), 0xFF);
    }
}

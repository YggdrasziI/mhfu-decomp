/* unit_09A98288: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98288_lobby_task.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern const u16 D_09B063D8_lobby_task;
extern const u16 D_09B063DA_lobby_task;
extern const u16 D_09B063DC_lobby_task;
extern const u16 D_09B063DE_lobby_task;
extern const u8 D_09B063E0_lobby_task;
extern const u8 D_09B063E1_lobby_task;
extern const u8 D_09B063E2_lobby_task;
extern const u8 D_09B063E3_lobby_task;
extern const u16 D_09B063E4_lobby_task;
extern const u16 D_09B063E6_lobby_task;
extern const s32 D_09B063E8_lobby_task;
extern char D_09B063F0_lobby_task[];
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk0899D198 D_0899D198[];
extern u16 D_089AC864;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0883DF88(Unk089CBBEC *, s32, s32, s32, Unk09C2B008_4 *, s32);
extern void func_0882FC50(Unk089CBBEC *, Unk0893B0F4 *, char *, s32);
extern char *func_08851534(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A98288_lobby_task(Unk09B22D70 *p, UnkObj_A *a1) {
    Unk0893B0F4 box;
    Unk089CBBEC *g;
    Unk0899D198 *rec;
    s32 n;
    s32 color;
    s32 total;
    u16 id;

    switch (p->unk4) {
    case 0x53:
    if (p->unk2C.unk8 >= 0 && p->unk2C.unk8 < 0x80) {
        return;
    }
    box.unk0 = D_09B063D8_lobby_task;
    box.unk2 = D_09B063DA_lobby_task;
    box.unk4 = D_09B063DC_lobby_task;
    box.unk6 = D_09B063DE_lobby_task;
    box.unk8 = D_09B063E0_lobby_task;
    box.unk9 = D_09B063E1_lobby_task;
    box.unkA = D_09B063E2_lobby_task;
    box.unkB = D_09B063E3_lobby_task;
    box.unkC = D_09B063E4_lobby_task;
    box.unkE = D_09B063E6_lobby_task;
    box.unk10 = D_09B063E8_lobby_task;
    g = D_089CBBEC;
    g->unk534 = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    n = 0;
    color = 0;
    if (p->unk12DA4[0].unk0 != 0) {
        total = p->unk12DA4[0].unk2 + p->unk12DA4[0].unk4;
        if (total > 0) {
            n = 1;
            if (total >= D_089CC438->unk4A0.unk69254.unk8[a1->unk1E6].unk12.unk2) {
                color = 0x80808080;
            }
        }
    }
    func_0883DF88(D_089CBBEC, 0, color, 2, (Unk09C2B008_4 *)&p->unk12DA4, n);
    func_0882FC50(D_089CBBEC, &box, 0, 0xFF);
    if (n != 0) {
        id = p->unk12DA4[0].unk0;
        if (id != 0) {
            func_088920A8(D_08A631A8, (s16)(box.unkC + 0x2A), box.unkE, D_09B063F0_lobby_task, func_08851534(D_089CC438, id));
            func_0882E2C0(D_089CBBEC, id, box.unkC, box.unkE, 0x20, 0x20, 1, 0xFF);
            rec = &D_0899D198[id];
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, rec->unk2));
            func_08890DE8(D_08A631A8, 0xC, 0xC);
            func_08891474(D_08A631A8, (s16)(box.unkC - 2), (s16)(box.unkE + box.unk10 * 2 + 2), func_0885151C(D_089CC438, D_089AC864), rec->unk2 + 1);
        }
    }
    break;
    }
}

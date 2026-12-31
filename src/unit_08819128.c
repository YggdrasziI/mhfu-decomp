/* unit_08819128: 0x08819128-0x08819450 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_types_boot.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_08819128: draw an entry for a kind and id (a record box for kind 1
 * above 0x18, else a text box picked from the flags at 0x528).
 *
 * The s16 position is copied into s32 locals after the first call, y first
 * then x, then j: that order gives the saved registers of the original. */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern u16 D_0893B144[];
extern u16 D_0893B158[];
extern u16 D_0893B16C[];
extern u16 D_0893B180[];
extern u16 D_0893B194[];
extern u16 D_0893B1A8[];
extern Unk0899D198 D_0899D198[];
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AC864;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 *D_0893AF34[];

extern void func_0882DCA0(Unk089CBBEC *, u16, u16, s32, s32, s32);
extern void func_08819450(Unk089CBBEC *, u16, s16, s16, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_0882FC50(Unk089CBBEC *, u16 *, char *, s32);

void func_08819128(Unk089CBBEC *arg0, u8 kind, u16 id, s32 arg3) {
    Unk0899D198 *rec;
    char *s;
    u16 *box;
    s16 px;
    s16 py;
    s32 by;
    s32 bx;
    s32 flags;
    s32 j;

    if (kind < 8 && id != 0xFFFF) {
        if (kind == 1 && id > 0x18) {
            flags = arg0->unk528;
            px = 0x48;
            py = 0x28;
            if (flags & 0x200) {
                py += 0x60;
            } else if (flags & 0x800) {
                px += 0x90;
                py += 0xA0;
            }
            func_0882DCA0(arg0, px, py, 0x100, 0x40, 0xFF);
            by = py;
            bx = px;
            j = id - 0x18;
            func_08819450(arg0, j, (s16)(bx + 0x30), (s16)(by + 9), arg3);
            rec = &D_0899D198[j];
            func_0882E2C0(arg0, j, bx + 0xA, by + 8, 0x20, 0x20, 1, 0xFF);
            func_08890E38(D_08A631A8, func_088303A0(arg0, rec->unk2));
            func_08890DE8(D_08A631A8, 0xC, 0xC);
            s = func_0885151C(D_089CC438, D_089AC864);
            func_088920A8(D_08A631A8, bx + 8, by + 0x2A, s, rec->unk2 + 1);
            func_08890E38(D_08A631A8, 0);
        } else {
            flags = arg0->unk528;
            if (flags & 0x200) {
                if (flags & 0x10) {
                    box = D_0893B158;
                } else {
                    box = D_0893B144;
                }
            } else if (flags & 0x100) {
                box = D_0893B158;
            } else if (kind == 3 && arg0->unk5FC == 8) {
                box = D_0893B1A8;
            } else if (kind == 3 && id < 9) {
                box = D_0893B194;
            } else if (kind == 3 && arg0->unk5FC >= 9) {
                box = D_0893B180;
            } else {
                box = D_0893B16C;
            }
            switch (kind) {
            default:
                s = func_0885151C(D_089CC438, D_0893AF34[kind][id]);
                break;
            case 4:
            case 5:
                s = func_09A7B790(D_09B22D70_lobby_task, D_0893AF34[kind][id]);
                break;
            }
            func_0882FC50(arg0, box, s, 0xFF);
        }
    }
}

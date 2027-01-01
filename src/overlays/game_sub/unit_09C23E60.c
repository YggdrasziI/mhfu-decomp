/* unit_09C23E60: 0x09C23E60-0x09C240A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C23E60_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"
#include "unk_types_boot.h"

/* func_09C23E60_game_sub */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;

typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CD0610 D_09CD05E8_game_sub[];

extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);
extern char *func_09A7B790(Unk09B22D70 *, u16);

void func_09C23E60_game_sub(Unk09CFBBC8 *arg0) {
    s16 buf[3];
    Unk09CD0610 box;
    Unk0882F580_1 out;
    u16 *ids;
    u16 y;
    s32 k2;
    s32 i;
    s32 j;
    u8 sel;
    s32 v;

    v = D_08A631A0->unkF7A574;
    if (v == 3 || (u32)(v - 4) < 2) {
        D_09CD05E8_game_sub[0].unk0 = 0xF7;
        D_09CD05E8_game_sub[1].unk0 = 0xD7;
    }
    buf[2] = 0;
    buf[1] = 0;
    buf[0] = 0;
    if (arg0->unk153 == 3) {
        u8 k = D_089CC438->unk4A0.unk69CFC;
        for (i = 0; i < arg0->unk161; i++) {
            buf[i] = (i == k) ? 5 : 0;
        }
        sel = 1;
    } else {
        for (j = 0; j < arg0->unk161; j++) {
            if (arg0->unk162[j] == 0) {
                buf[j] = 9;
            }
        }
        sel = 0;
    }
    box = D_09CD05E8_game_sub[sel];
    box.unkA = arg0->unk161;
    box.unk2 += (u16)((arg0->unk153 + 1) << 4);
    func_0882FA24(&out, &box, 0, 0, 0);
    func_0882F580(D_089CBBEC, &out, 0, arg0->unk160, 0xFF, 0);
    ids = arg0->unk15C;
    y = out.unkE;
    for (k2 = 0; k2 < arg0->unk161; k2++, y += out.unk10, ids++) {
        func_088915B0(D_08A631A8, (s16)out.unkC, (s16)y, (s8)buf[k2], func_09A7B790(D_09B22D70_lobby_task, *ids));
    }
}

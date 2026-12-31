/* unit_09C240A0: 0x09C240A0-0x09C24618, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C240A0_game_sub.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

/* unit_09C240A0: 0x09C240A0-0x09C24618, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C240A0_game_sub.
 */

/* func_09C240A0_game_sub */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32; typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern const Unk09CD0610 D_09CD0610_game_sub;
extern char D_09CD0628_game_sub[];
extern char D_09CD0638_game_sub[];
extern u8 D_09CF9468_game_sub[];
extern u8 D_09CF9469_game_sub[];
extern u16 D_09B05CF0_lobby_task[];
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05D68_lobby_task[];
extern u16 D_089AC876;

extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882E604(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882F4A4(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_0885151C(Unk089CC438 *, u16);

void func_09C240A0_game_sub(u8 mode, u8 col, u8 lv, s8 sel, s8 kind, u8 flag);
}

void func_09C240A0_game_sub(u8 mode, u8 col, u8 lv, s8 sel, s8 kind, u8 flag) {
    Unk09CD0610 box;
    Unk0882F580_1 out;
    char buf[0x30];
    char *str;
    Unk089CC438_696FC *rec;
    char *s;
    u8 idx;
    u8 n;
    u8 i;
    s16 y;
    s32 k;

    box = D_09CD0610_game_sub;
    k = kind;
    switch (k) {
    case 0:
        n = 3;
        str = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[3]);
        idx = 0;
        break;
    case 1:
    case 2:
        n = 5;
        str = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[10]);
        idx = (k - 1) * 5 + 3;
        break;
    }
    box.unkA = n;
    if (mode != 2 && lv > 3) {
        box.unk10 = 0x80808080;
    }
    if (mode != 0) {
        box.unk0 += 0x40;
        box.unk8 = 0x10;
        sprintf(buf, D_09CD0628_game_sub, str, k + 1);
        func_0882FA24(&out, &box, buf, 0, 0);
    } else {
        sprintf(buf, D_09CD0638_game_sub, func_09A7B790(D_09B22D70_lobby_task, D_09B05D68_lobby_task[7]));
        func_0882FA24(&out, &box, buf, 0, 0);
        out.unk1C += 0x70;
        out.unk20 -= 0x70;
    }
    out.unk24 = func_08853004(D_089CC438, buf, (s16)(out.unk0 + (out.unk4 >> 1)), 0xE);
    func_0882F580(D_089CBBEC, &out, buf, col, 0xFF, 0);
    if (mode != 0) {
        if (mode != 2 && lv > 3) {
            func_0882E604(D_089CBBEC, out.unk0, out.unk2 + 8, out.unk20, 0x20, 0x70, 0x20, 0xA0);
        } else {
            func_0882E6F0(D_089CBBEC, out.unk0, out.unk2 + 8, out.unk20, 0xF0);
        }
    }
    if (sel != -1) {
        if (sel >= D_09CF9468_game_sub[kind] && sel < D_09CF9469_game_sub[k]) {
            func_0882F4A4(D_089CBBEC, out.unk1C, out.unk1E + (u16)out.unk10 * (sel - D_09CF9468_game_sub[kind]), out.unk20, out.unk22, 0x400000);
        }
    }
    y = out.unkE;
    for (i = 0; i < n; i++, y += out.unk10, idx++) {
        rec = &D_089CC438->unk4A0.unk6974C[idx];
        if (*(s8 *)rec != 0) {
            if (mode != 1) {
                func_08890E38(D_08A631A8, 0);
            } else if (flag == 1 && (rec->unk34.unk0[0] + ((u64) rec->unk34.unk0[1] << 32)) == 0) {
                func_08890E38(D_08A631A8, 9);
            } else {
                func_08890E38(D_08A631A8, 0);
            }
            func_08891474(D_08A631A8, out.unkC, y, func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[rec->unk1]));
            if (mode == 0) {
                s = func_09A7B790(D_09B22D70_lobby_task, D_09B05D68_lobby_task[D_089CC438->unk4A0.unk69CFD[idx]]);
                func_08891474(D_08A631A8, (s16)func_08853004(D_089CC438, s, (s16)(out.unk1C + (out.unk20 >> 1)), 0xE), y, s);
            }
        } else {
            func_08890E38(D_08A631A8, 9);
            func_08891474(D_08A631A8, out.unkC, y, func_0885151C(D_089CC438, D_089AC876));
        }
    }
}

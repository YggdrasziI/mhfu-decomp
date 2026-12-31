/* unit_09C23B20: 0x09C23B20-0x09C23E60, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C23B20_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma opt_loop_invariants off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_09B05D10_lobby_task[];
extern u16 D_089AD120[];
extern u16 D_089AC588[];
extern u16 D_09B054D2_lobby_task;
extern u16 D_09B054D8_lobby_task;
extern u8 D_09CD0258_game_sub[][6];
extern u8 D_09CD0110_game_sub[];
extern u16 D_09CD05B8_game_sub[][10];
extern u16 D_09CD05BA_game_sub[][10];
extern u16 D_09CD05BC_game_sub[][10];
extern u16 D_09CD05BE_game_sub[][10];
extern char D_09CD05E0_game_sub[];

extern char *func_09A7B790(Unk09B22D70 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

static inline s32 bit_of(u32 m) {
    if (m >= 0x24) {
        return -1;
    }
    return D_09CD0258_game_sub[(u8) (m / 6)][(u8) (m % 6)];
}

void func_09C23B20_game_sub(Unk09CFBBC8 *arg0, s8 arg1, s8 arg2, u8 arg3) {
    char buf[0x88];
    char *text;
    Unk089CC438_696FC *e;
    s32 off;
    char *box;
    s32 bit;
    s32 flags;
    s32 count;
    u32 m;
    s32 target;

    if (arg2 < 0) {
        return;
    }
    switch (arg2) {
    case 0x15:
        text = func_09A7B790(D_09B22D70_lobby_task, D_09B05D10_lobby_task[arg2]);
        sprintf(buf, text, func_0885151C(D_089CC438, D_089AD120[arg0->unk167]));
        text = buf;
        break;
    case 0x17:
        target = arg0->unk155;
        e = arg0->unk1F4;
        count = 0;
        for (m = 0; m < 0x24; m++) {
            bit = bit_of(m);
            if ((e->unk34.unk0[0] + ((u64)e->unk34.unk0[1] << 32)) & ((u64) 1 << bit)) {
                if (count == target) {
                    break;
                }
                count++;
            }
        }
        sprintf(buf, func_09A7B790(D_09B22D70_lobby_task, D_09B05D10_lobby_task[arg2]), (u32)D_09CD0110_game_sub[bit] >> 1);
        text = buf;
        break;
    case 0x64:
        text = func_09A7B790(D_09B22D70_lobby_task, D_09B054D2_lobby_task);
        break;
    case 0x65:
        text = func_09A7B790(D_09B22D70_lobby_task, D_09B054D8_lobby_task);
        break;
    default:
        text = func_09A7B790(D_09B22D70_lobby_task, D_09B05D10_lobby_task[arg2]);
        break;
    }
    flags = arg1;
    off = (flags & 8) != 0;
    box = (char *)D_09CD05B8_game_sub[off];
    func_0882FC50(D_089CBBEC, box, text, 0xFF);
    if (flags & 0x10) {
        func_088920A8(D_08A631A8, (s16)(u16)(*(u16 *)box + D_09CD05BC_game_sub[off][0] - 0x94),
                      (s16)(u16)(D_09CD05BA_game_sub[off][0] + D_09CD05BE_game_sub[off][0] - 0x16),
                      D_09CD05E0_game_sub, func_0885151C(D_089CC438, D_089AC588[arg3]));
    }
}

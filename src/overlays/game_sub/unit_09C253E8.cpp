/* unit_09C253E8: 0x09C253E8-0x09C257C8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C253E8_game_sub.
 */
#include "unk_types_boot.h"
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

/* unit_09C253E8: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C253E8_game_sub.
 */

/* func_09C253E8_game_sub: draws a title box (format string chosen by the
 * word at D_08A631A0 + 0xF7A574), finds the first of three 0x70-byte slots
 * at D_089CC438 + 0x69BEC with bit 1 set, then a second box with one row
 * per slot (highlighted, 5, for the slot found) and a last row.
 * Optimized for speed; u8 counters held in s32 locals. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* Same 0x14 bytes seen as floats: the first initialiser is copied from
 * D_09CD06E0/D_09CD06E8/D_09CD06F0 with lwc1/swc1. */
typedef struct F2 {
    f32 a, b;
} F2;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70;
extern u16 D_09B05CFC;
extern u16 D_09B05CFE;
extern u16 D_089AC876;
extern u16 D_09B05300[];
extern const F2 D_09CD06E0_game_sub;
extern const F2 D_09CD06E8_game_sub;
extern const f32 D_09CD06F0_game_sub;
extern u16 D_09CD06F8_game_sub;
extern u16 D_09CD06FA_game_sub;
extern u8 D_09CD06FC_game_sub;
extern u8 D_09CD06FD_game_sub;
extern u8 D_09CD06FE_game_sub;
extern u8 D_09CD06FF_game_sub;
extern u16 D_09CD0700_game_sub;
extern u16 D_09CD0702_game_sub;
extern s32 D_09CD0704_game_sub;
extern s32 D_09CD0708_game_sub;
extern char D_09CD0710_game_sub[];
extern char D_09CD0718_game_sub[];

extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s32, s32, char *, ...);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);

static inline char *slot(Unk089CC438 *base, u8 k)
{
    return (char *)base + k * 0x70 + 0x69BEC;
}

void func_09C253E8_game_sub(Unk09CFBBC8 *arg0)
{
    char buf[0x20];
    union { Unk09CD0610 s; struct { F2 p, q; f32 r; } f; } u;
    Unk0882F580_1 box;
    char *p;
    u16 y;
    s32 i;
    s32 j;
    u16 c;
    u8 sel;

    u.f.p = D_09CD06E0_game_sub;
    u.f.q = D_09CD06E8_game_sub;
    u.f.r = D_09CD06F0_game_sub;
    if (D_08A631A0->unkF7A574 == 4) {
        sprintf(buf, D_09CD0710_game_sub, func_09A7B790(D_09B22D70, D_09B05CFE));
    } else {
        sprintf(buf, D_09CD0718_game_sub, func_09A7B790(D_09B22D70, D_09B05CFE));
    }
    func_0882FA24(&box, &u.s, buf, 0, 0);
    func_0882F580(D_089CBBEC, &box, buf, -1, 0xFF, 0);
    func_08890E38(D_08A631A8, 0);
    for (i = 0; i < 3; i = (u8)(i + 1)) {
        p = slot(D_089CC438, (u8)i);
        if (*(s8 *)p & 2) {
            break;
        }
    }
    if ((u8)i == 3) {
        func_08891474(D_08A631A8, (s16)box.unkC, box.unkE, func_0885151C(D_089CC438, D_089AC876));
    } else {
        func_08891474(D_08A631A8, (s16)box.unkC, box.unkE, func_09A7B790(D_09B22D70, D_09B05300[(u8)p[1]]));
    }
    u.s.unk0 = D_09CD06F8_game_sub;
    u.s.unk2 = D_09CD06FA_game_sub;
    u.s.unk4 = D_09CD06FC_game_sub;
    u.s.unk5 = D_09CD06FD_game_sub;
    u.s.unk6 = D_09CD06FE_game_sub;
    u.s.unk7 = D_09CD06FF_game_sub;
    u.s.unk8 = D_09CD0700_game_sub;
    u.s.unkA = D_09CD0702_game_sub;
    u.s.unkC = D_09CD0704_game_sub;
    u.s.unk10 = D_09CD0708_game_sub;
    func_0882FA24(&box, &u.s, 0, 0, 0);
    func_0882F580(D_089CBBEC, &box, 0, arg0->unk154, 0xFF, 0);
    y = box.unkE;
    sel = (u8)i;
    for (j = 0; j < 3; j = (u8)(j + 1), y += box.unk10) {
        func_08890E38(D_08A631A8, 0);
        if (((char *)D_089CC438)[(u8)j * 0x70 + 0x69BEC] != 0) {
            if (sel == (u8)j) {
                func_08890E38(D_08A631A8, 5);
            }
            func_08891474(D_08A631A8, (s16)box.unkC, (s16)y,
                          func_09A7B790(D_09B22D70, D_09B05300[*(u8 *)((char *)D_089CC438 + (u8)j * 0x70 + 0x69BED)]));
        } else {
            func_08891474(D_08A631A8, (s16)box.unkC, (s16)y, func_0885151C(D_089CC438, D_089AC876));
        }
    }
    c = (sel == 3) ? (u16)5 : (u16)0;
    func_088915B0(D_08A631A8, (s16)box.unkC, (s16)y, (s8)c, func_09A7B790(D_09B22D70, D_09B05CFC));
}
}

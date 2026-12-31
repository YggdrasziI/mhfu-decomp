/* unit_09C24730: 0x09C24730-0x09C253E4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C24730_game_sub.
 */
#include "unk_types_boot.h"
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

/* func_09C24730_game_sub: draws two frames and a header (strings of
 * D_09B04DE0_lobby_task / D_09B05300_lobby_task), then either the six entries of row +0x165 of the
 * 6x6 byte table D_09CD0258_game_sub (state +0x160 == 0: per-entry checks set
 * the colour and the byte at +0x168 + row, unknown entries print as eight
 * D_09B04DD0_lobby_task strings) or the set bits of the 64-bit flag word at +0x34 of the
 * record at +0x1F4; with bit 0x20 of +0x157 it draws the description of the
 * selected entry.
 * Notes: the style record (0x14 bytes) is an initialised `s32 [5]` so that it
 * is copied as five words (`lwc1` / `swc1`) in a nested block opened at the
 * copy; the two offset tables are initialised `s16 [7]` arrays in nested blocks
 * (halfword copy loops). The three shifts by the bytes at +0x44..+0x46 are
 * `b = 1; b <<= c;` so that the count is sign-extended in the `jal` slot. The
 * eight D_09B04DD0_lobby_task strings are call arguments (spilled temporaries). The final
 * search loop copies its entry into the result local twice (in the flag test and
 * at the end of each pass) so that the result is coloured after the record and
 * the counter (s5), with the counter declared before the index. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

typedef struct Pos {
    u16 x;
    u16 y;
} Pos;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DE0_lobby_task;
extern u16 D_09B04DD0_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05CF0_lobby_task[];
extern u16 D_09B05D98_lobby_task[];
extern u16 D_089AD120[];
extern u8 D_09CD0110_game_sub[];
extern u8 D_09CD0258_game_sub[][6];
extern char D_09CD05E0_game_sub[];
extern char D_09CD06A0_game_sub[];
extern char D_09CD06B8_game_sub[];
extern char D_09CD06C0_game_sub[];
extern char D_09CD06C8_game_sub[];

extern void func_0882DCA0(Unk089CBBEC *, s32, s32, u16, u16, s32);
extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s32, s16, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern s32 func_09C25E70_game_sub(Unk09CFBBC8 *, u64);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);

static inline s32 get_entry(u32 i)
{
    if (i >= 36) {
        return -1;
    }
    return D_09CD0258_game_sub[(u8)(i / 6)][(u8)(i % 6)];
}

#define REC(a) ((a)->unk1F4)
#define FLAGS(r) ((r)->unk34.unk0[0] + ((u64)(r)->unk34.unk0[1] << 32))
#define VFLAGS(r) (*(volatile u32 *)&(r)->unk34.unk0[0] + ((u64)*(volatile u32 *)&(r)->unk34.unk0[1] << 32))
#define FLAGS2(r) ((r)->unk3C.unk0[0] + ((u64)(r)->unk3C.unk0[1] << 32))

void func_09C24730_game_sub(Unk09CFBBC8 *a0)
{
    Pos pos[3] = { { 0xE0, 0x30 }, { 8, 8 }, { 0x20, 0xD } };
    char buf[0x20];
    Unk0882F580_1 box;
    u8 full;
    u8 avail;
    u16 x2;
    u16 y2;
    u16 x3;
    u16 y;
    char *s;
    u32 i;
    u32 e;
    char *t;
    u8 *cost;
    u32 cv;
    u32 col;
    u8 row;
    u8 n;
    u8 ok;
    u8 lim;
    s32 k;
    Unk089CC438_696FC *rec;
    u8 id;
    u64 mask;
    u64 f;
    u32 sel;
    u32 sel2;
    s32 k2;
    Unk089CC438_696FC *r2;
    u64 b;

    func_0882DCA0(D_089CBBEC, 0x10, 2, pos[0].x, pos[0].y, 0xFF);
    x2 = pos[1].x + 0x10;
    y2 = pos[1].y + 2;
    func_0882BE60(D_089CBBEC, x2, y2, 0x18, 0x18, 0xFF, 0xFF, 0xFF, 0xEF);
    x2 = pos[2].x + 0x10;
    y2 = pos[2].y + 2;
    s = func_09A7B790(D_09B22D70_lobby_task, D_09B04DE0_lobby_task);
    func_08890E38(D_08A631A8, 0);
    func_08891474(D_08A631A8, (s16)x2, (s16)y2, D_09CD05E0_game_sub, s);
    s = func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[REC(a0)->unk1]);
    func_08891474(D_08A631A8, (s16)(u16)(x2 + 0xE), (s16)y2, D_09CD05E0_game_sub, s);
    {
    s32 st[5] = { 0x00320010, 0x03000E0E, 0x0006001D, 0, 0x8000C040 };
    if (a0->unk152 != 0) {
        st[4] = 0x80808080;
    }
    if (a0->unk160 == 0) {
        buf[0] = 0;
        func_0882FA24(&box, (Unk09CD0610 *)st, buf, 0, 0);
        func_0882F580(D_089CBBEC, &box, buf, a0->unk155, 0xFF, 0);
        y = (u16)box.unkE;
        full = 0;
        n = func_09C25E70_game_sub(a0, FLAGS(REC(a0)));
        for (i = 0; i < 3; i++) {
            if ((s8)REC(a0)->unk44.unk0[i] >= 0) {
                n++;
            }
        }
        if (n >= 3) {
            full = 1;
        }
        s = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[4]);
        func_08890E38(D_08A631A8, 5);
        {
        s16 xo1[7] = { 0, -35, -36, -28, -28, -28, 0 };
        k = D_08A631A0->unkF7A574;
        x3 = x2 + 0x7E;
        func_08891474(D_08A631A8, (s16)(x3 + xo1[k]), (s16)y2, D_09CD05E0_game_sub, s);
        }
        s = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[5]);
        func_08890E38(D_08A631A8, 5);
        {
        s16 xo2[7] = { 0, 0, 8, 0, 8, 0, 0 };
        func_08891474(D_08A631A8, (s16)(x3 - xo2[k]), (s16)(u16)(y2 + 0xE), D_09CD06B8_game_sub,
                      REC(a0)->unk30, s);
        }
        func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[5]);
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, (s16)(u16)(x2 + 0x9A), (s16)(u16)(y2 + 0x2A), D_09CD06C0_game_sub,
                      a0->unk165 + 1);
        func_0882E6F0(D_089CBBEC, box.unk0, box.unk2 + 8, box.unk20, 0xF0);
        for (row = 0, col = 0; col < 6; y += (u16)box.unk10, row++, col++) {
            e = D_09CD0258_game_sub[a0->unk165][col];
            mask = (u64)1 << e;
            id = e;
            ok = 1;
            avail = ok;
            lim = 0;
            switch (id) {
            case 6:
            case 9:
            case 18:
            case 19:
            case 21:
            case 22:
            case 23:
            case 33:
            case 35:
                ok = 0;
                break;
            case 15:
            case 16:
            case 17:
                ok = 0;
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
                if (id == 14) {
                    if (REC(a0)->unk16 + 1 < 7) {
                        ok = 0;
                    }
                    if (D_089CC438->unk6ADF8 & 0x4000000) {
                        ok = 1;
                    }
                }
                rec = REC(a0);
                f = FLAGS(rec);
                if ((s8)rec->unk44.unk0[0] >= 0) { b = 1; b <<= (s8)rec->unk44.unk0[0]; f |= b; }
                if ((s8)rec->unk44.unk0[1] >= 0) { b = 1; b <<= (s8)rec->unk44.unk0[1]; f |= b; }
                if ((s8)rec->unk44.unk0[2] >= 0) { b = 1; b <<= (s8)rec->unk44.unk0[2]; f |= b; }
                if ((f & 0x3FC00) != 0) {
                    avail = 0;
                }
                break;
            case 20:
                if (REC(a0)->unk2A < 6000) {
                    ok = 0;
                }
                break;
            case 5:
                lim = 18;
                break;
            case 24:
                lim = 5;
                break;
            case 7:
                lim = 10;
                break;
            case 8:
                lim = 17;
                break;
            case 25:
                if (REC(a0)->unk2A < 4500) {
                    ok = 0;
                }
                break;
            case 28:
                lim = 6;
                break;
            case 4:
                lim = 13;
                break;
            case 27:
                lim = 8;
                break;
            case 29:
                lim = 12;
                break;
            case 30:
                lim = 15;
                break;
            case 31:
                lim = 14;
                break;
            case 32:
                lim = 20;
                break;
            case 34:
                lim = 9;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 26:
                break;
            }
            rec = REC(a0);
            if (rec->unk16 + 1 < lim) {
                ok = 0;
            }
            cost = &D_09CD0110_game_sub[(s32)id];
            cv = *cost;
            if (ok) {
                f = FLAGS2(rec);
                f |= mask;
                rec->unk3C.unk0[0] = f;
                rec->unk3C.unk0[1] = f >> 32;
            } else if ((FLAGS2(rec) & mask) != 0) {
                ok = 1;
            }
            rec = REC(a0);
            if ((FLAGS(rec) & mask) != 0) {
                func_08890E38(D_08A631A8, 5);
                a0->unk168[row] = 1;
            } else if (!ok) {
                func_08890E38(D_08A631A8, 9);
                a0->unk168[row] = 2;
            } else if ((s8)rec->unk44.unk0[0] == id || (s8)rec->unk44.unk0[1] == id ||
                       (s8)rec->unk44.unk0[2] == id || full || cv > rec->unk30 ||
                       avail == 0) {
                func_08890E38(D_08A631A8, 9);
                a0->unk168[row] = 1;
            } else {
                func_08890E38(D_08A631A8, 0);
                a0->unk168[row] = 0;
            }
            if (ok) {
                t = func_0885151C(D_089CC438, D_089AD120[(u8)e]);
                func_08891474(D_08A631A8, (s16)box.unkC, (s16)y, t);
            } else {
                char tmp[0x40];
                char *s0;
                char *s1;
                char *s2;
                char *s3;
                char *s4;
                char *s5;
                char *s6;
                sprintf(tmp, D_09CD06C8_game_sub, func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task), func_09A7B790(D_09B22D70_lobby_task, D_09B04DD0_lobby_task));
                func_08891474(D_08A631A8, (s16)box.unkC, (s16)y, D_09CD05E0_game_sub, tmp);
            }
            t = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[5]);
            func_08891474(D_08A631A8, (s16)((u16)(s16)box.unkC + 0x8C), (s16)y, D_09CD06B8_game_sub, *cost, t);
        }
    } else {
        ((Unk09CD0610 *)st)->unkA = func_09C25E70_game_sub(a0, FLAGS(REC(a0)));
        func_0882FA24(&box, (Unk09CD0610 *)st, 0, 0, 0);
        func_0882F580(D_089CBBEC, &box, 0, a0->unk155, 0xFF, 0);
        y = (u16)box.unkE;
        for (i = 0; i < 36; i++) {
            k = get_entry(i);
            f = (u64)1 << (u32)k;
            if ((FLAGS(REC(a0)) & f) != 0) {
                func_08891474(D_08A631A8, (s16)box.unkC, (s16)y, func_0885151C(D_089CC438, D_089AD120[k]));
                y += (u16)box.unk10;
            }
        }
    }
    if (a0->unk157 & 0x20) {
        if (a0->unk160 == 0) {
            sel = a0->unk155;
            if (a0->unk168[sel] == 2) {
                s = 0;
            } else {
                s = func_09A7B790(D_09B22D70_lobby_task, D_09B05D98_lobby_task[D_09CD0258_game_sub[a0->unk165][sel]]);
            }
        } else {
            u32 cnt2;
            u32 i2;
            s32 e2;

            sel2 = a0->unk155;
            r2 = REC(a0);
            cnt2 = 0;
            for (i2 = 0; i2 < 36; i2++) {
                e2 = get_entry(i2);
                if ((VFLAGS(r2) & ((u64)1 << (u32)e2)) != 0) {
                    k2 = e2;
                    if (cnt2 == sel2) {
                        break;
                    }
                    cnt2++;
                }
                k2 = e2;
            }
            s = func_09A7B790(D_09B22D70_lobby_task, D_09B05D98_lobby_task[k2]);
        }
        func_0882FC50(D_089CBBEC, D_09CD06A0_game_sub, s, 0xFF);
    }
    }
}

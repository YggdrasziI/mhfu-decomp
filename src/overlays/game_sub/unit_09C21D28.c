/* unit_09C21D28: 0x09C21D28-0x09C222D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C21D28_game_sub.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C21D28_game_sub: input state machine on the byte at +0x152 (pad
 * word from func_0884FB6C). State 0 moves a cursor, state 1 confirms, and
 * the confirm path picks the sel-th set bit of the 64-bit flag word at +0x34
 * of the record at +0x1F4, in the order of the 6x6 byte table
 * D_09CD0258_game_sub, then clears that bit.
 * Notes: the flag word reads in the search loop are volatile (otherwise they
 * are hoisted out of the loop); `cnt` is shared with the cursor count of
 * state 0 and `k` with the table value of the first loop: the sharing sets
 * the saved registers of the search loop. */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70;
extern u8 D_09CD0258_game_sub[][6];
extern u8 D_09CD0110_game_sub[];

extern u16 func_0884FB6C(Unk089CC438 *);
extern u8 func_09C25E70_game_sub(char *, u64);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, s32);
extern s32 func_0881C398(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09A7BA50(Unk09B22D70 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

static inline s32 get_entry(u32 i)
{
    if (i >= 36) {
        return -1;
    }
    return D_09CD0258_game_sub[(u8)(i / 6)][(u8)(i % 6)];
}

#define REC(a) (*(char **)((a) + 0x1F4))
#define VFLAGS(r) (*(volatile u32 *)((r) + 0x34) + ((u64)*(volatile u32 *)((r) + 0x38) << 32))
#define FLAGS(r) (*(u32 *)((r) + 0x34) + ((u64)*(u32 *)((r) + 0x38) << 32))

s32 func_09C21D28_game_sub(char *a0)
{
    u16 btn;
    u8 i;
    u8 sel;
    char *rec;
    u32 k;
    u32 cnt;
    s32 e;
    u64 f;

    btn = func_0884FB6C(D_089CC438);
    switch (*(u8 *)(a0 + 0x152)) {
    case 0:
        *(s8 *)(a0 + 0x157) = 0x25;
        *(s8 *)(a0 + 0x156) = -1;
        cnt = 6;
        if (*(u8 *)(a0 + 0x160) != 0) {
            cnt = func_09C25E70_game_sub(a0, FLAGS(REC(a0)));
        }
        if (func_0881C2E4(D_089CBBEC, (u8 *)(a0 + 0x155), btn, cnt) != 0) {
            break;
        }
        if (btn & 0x4000) {
            if (*(u8 *)(a0 + 0x160) == 0) {
                if (*(u8 *)((char *)*(u8 *)(a0 + 0x155) + (s32)a0 + 0x168) == 0) {
                    *(u8 *)(a0 + 0x167) = D_09CD0258_game_sub[*(s8 *)(a0 + 0x165)][*(u8 *)(a0 + 0x155)];
                    *(s8 *)(a0 + 0x156) = 0x15;
                    func_09A7BA50(D_09B22D70, 0);
                    *(u8 *)(a0 + 0x166) = 0;
                } else {
                    func_09A7BA50(D_09B22D70, 7);
                    break;
                }
            } else {
                *(s8 *)(a0 + 0x156) = 0x17;
                func_09A7BA50(D_09B22D70, 0);
                *(u8 *)(a0 + 0x166) = 1;
            }
            *(u8 *)(a0 + 0x152) = 1;
            *(s8 *)(a0 + 0x157) &= ~0x20;
        } else if (btn & 0x2000) {
            *(u8 *)(a0 + 0x151) = 3;
            *(s8 *)(a0 + 0x157) |= 8;
            if (*(u8 *)(a0 + 0x160) == 0) {
                *(s8 *)(a0 + 0x156) = 0x24;
            } else {
                *(s8 *)(a0 + 0x156) = 0x25;
            }
            return 3;
        } else if (*(u8 *)(a0 + 0x160) == 0) {
            func_0881C398(D_089CBBEC, (u8 *)(a0 + 0x165), btn, 6);
        }
        break;
    case 1:
        *(s8 *)(a0 + 0x157) |= 0x10;
        if (btn & 0x4000) {
            *(s8 *)(a0 + 0x156) = -1;
            if (*(u8 *)(a0 + 0x166) == 0) {
                if (*(u8 *)(a0 + 0x160) == 0) {
                    func_08883988(D_08A62D8C, 3, 0x3C, 0, 0, 0, 0, 0, 0);
                    for (i = 0; i < 3; i++) {
                        if (*(s8 *)(REC(a0) + i + 0x44) < 0) {
                            *(u8 *)(REC(a0) + i + 0x44) = *(u8 *)(a0 + 0x167);
                            *(u32 *)(REC(a0) + 0x30) -= D_09CD0110_game_sub[*(u8 *)(a0 + 0x167)];
                            k = D_09CD0110_game_sub[*(u8 *)(a0 + 0x167)];
                            if ((s32)k < 50) {
                                *(u8 *)((char *)(u32)i + (s32)REC(a0) + 0x47) = 1;
                            } else if ((s32)k < 100) {
                                *(u8 *)((char *)(u32)i + (s32)REC(a0) + 0x47) = 2;
                            } else {
                                *(u8 *)((char *)(u32)i + (s32)REC(a0) + 0x47) = 3;
                            }
                            break;
                        }
                    }
                    *(u8 *)(a0 + 0x152) = 0;
                    *(s8 *)(a0 + 0x157) |= 0x20;
                    break;
                }
                func_08883988(D_08A62D8C, 3, 0x3D, 0, 0, 0, 0, 0, 0);
                sel = *(u8 *)(a0 + 0x155);
                rec = REC(a0);
                cnt = 0;
                k = 0;
                do {
                    e = get_entry(k);
                    f = VFLAGS(rec);
                    if ((((long long)1 << e) & f) != 0) {
                        if (cnt == sel) {
                            break;
                        }
                        cnt++;
                    }
                    k++;
                } while (k < 36);
                *(u32 *)(rec + 0x30) += (u16)(D_09CD0110_game_sub[e] >> 1);
                if (*(u32 *)(rec + 0x30) > 9999) {
                    *(u32 *)(rec + 0x30) = 9999;
                }
                {
                    u64 m = (u64)1 << e;
                    char *q = REC(a0);
                    f = FLAGS(q);
                    f &= ~m;
                    *(u32 *)(q + 0x34) = f;
                    *(u32 *)(q + 0x38) = f >> 32;
                    if ((m & 0x3FC00) != 0) {
                        *(u8 *)(a0 + 0x306) = 1;
                    }
                }
                *(u8 *)(a0 + 0x151) = 3;
                *(s8 *)(a0 + 0x157) |= 8;
                *(s8 *)(a0 + 0x157) &= ~0x10;
                *(s8 *)(a0 + 0x156) = 0x25;
            } else {
                *(u8 *)(a0 + 0x152) = 0;
                *(s8 *)(a0 + 0x157) |= 0x20;
                func_09A7BA50(D_09B22D70, 0);
            }
        } else if (btn & 0x2000) {
            *(s8 *)(a0 + 0x156) = -1;
            *(u8 *)(a0 + 0x152) = 0;
            *(s8 *)(a0 + 0x157) |= 0x20;
            func_09A7BA50(D_09B22D70, 3);
        } else if (btn & 0x80) {
            if (*(u8 *)(a0 + 0x166) != 0) {
                func_09A7BA50(D_09B22D70, 1);
                *(u8 *)(a0 + 0x166) = 0;
            }
        } else if (btn & 0x20) {
            if (*(u8 *)(a0 + 0x166) != 1) {
                func_09A7BA50(D_09B22D70, 1);
                *(u8 *)(a0 + 0x166) = 1;
            }
        }
        break;
    case 2:
        break;
    }
    return 2;
}

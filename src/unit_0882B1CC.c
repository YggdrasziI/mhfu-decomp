/* unit_0882B1CC: 0x0882B1CC-0x0882B624 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Draws sprite arg7 of D_089391A8 at (arg1, arg2) with the colour
 * arg3..arg6 (one byte each): two vertices and nine display-list commands
 * copied to the display list of D_08A62C40. When the word at
 * D_08A631A0 + 0xF7A574 is 2 and arg7 is 0x2F, a second 12-pixel-wide quad
 * (texture 0..0xC, 0x98..0x98 + h) is drawn first at arg1 + 0x68.
 *
 * - The colour expression is written at each of its four uses (the
 *   compiler merges them); a local evaluates the bytes in another order.
 * - pkt2 is declared before pkt1 (stack slots).
 * submitC is the helper matched in func_08825148 (unit_08825148.c).
 */

#include "unk_draw.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ s32 nVtx;
    /* 0x04 */ s32 nCmd;
    /* 0x08 */ u32 w[17];
} PacketC;

extern Unk089391A8 D_089391A8[];
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C40 *D_08A62C40;

extern void func_088314A0(Unk089CBBEC *, s32, s32);
extern s32 func_088596C8(Unk08A62C40 *, u32 *, s32, s32);

static inline void submitC(Unk08A62C40 *list, PacketC *pkt, s32 layer) {
    s32 i;
    s32 nv;
    s32 skip;
    s32 n;
    s32 *src;
    u32 *cur;
    s32 count;

    if (layer >= 0 && layer < 0x14) {
        nv = *(s32 *) pkt;
        cur = list->unk80198;
        if ((u32) ((cur - list->unk198[list->unk4]) + (pkt->nVtx + pkt->nCmd)) < 0x10000) {
            if (nv > 0) {
                pkt->w[12] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;
                pkt->w[13] = ((u32) list->unk80198 & 0xFFFFFF) | 0x01000000;
            }
            src = &pkt->nCmd;
            count = *src++;
            skip = src[-2];
            n = pkt->nVtx + count;
            i = 0;
            while (i < n) {
                u32 w = *src;

                i++;
                src++;
                *list->unk80198 = w;
                list->unk80198++;
            }
            func_088596C8(list, cur + skip, count, layer);
        }
    }
}

void func_0882B1CC(Unk089CBBEC *arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7) {
    PacketC pkt2;
    PacketC pkt1;
    Unk089391A8 *spr;

    spr = &D_089391A8[arg7];
    func_088314A0(arg0, spr->unk8, spr->unkA);
    pkt2.nVtx = 8;
    pkt2.nCmd = 9;
    pkt2.w[8] = 0x1E000001;
    pkt2.w[10] = 0x50000001;
    pkt2.w[11] = 0x1280011E;
    pkt2.w[14] = 0x04060002;
    pkt2.w[15] = 0x10000000;
    pkt2.w[16] = 0x08000000;
    pkt2.w[9] = 0xC9000100;
    pkt1.nVtx = 8;
    pkt1.nCmd = 9;
    pkt1.w[8] = 0x1E000001;
    pkt1.w[10] = 0x50000001;
    pkt1.w[11] = 0x1280011E;
    pkt1.w[14] = 0x04060002;
    pkt1.w[15] = 0x10000000;
    pkt1.w[16] = 0x08000000;
    pkt1.w[9] = 0xC9000100;
    pkt2.w[0] = (spr->unk2 << 16) | spr->unk0;
    pkt2.w[1] = (arg3 & 0xFF) | ((arg4 & 0xFF) << 8) | ((arg5 & 0xFF) << 16) | ((arg6 & 0xFF) << 24);
    pkt2.w[2] = ((arg2 & 0xFFFF) << 16) | (arg1 & 0xFFFF);
    pkt2.w[3] = 0;
    pkt2.w[4] = ((spr->unk2 + spr->unk6) << 16) | (spr->unk0 + spr->unk4);
    pkt2.w[5] = (arg3 & 0xFF) | ((arg4 & 0xFF) << 8) | ((arg5 & 0xFF) << 16) | ((arg6 & 0xFF) << 24);
    pkt2.w[6] = (((arg2 & 0xFFFF) + spr->unk6) << 16) | (((arg1 & 0xFFFF) + spr->unk4) & 0xFFFF);
    pkt2.w[7] = 0;
    if (D_08A631A0->unkF7A574 == 2 && arg7 == 0x2F) {
        pkt1.w[0] = 0x980000;
        pkt1.w[1] = (arg3 & 0xFF) | ((arg4 & 0xFF) << 8) | ((arg5 & 0xFF) << 16) | ((arg6 & 0xFF) << 24);
        pkt1.w[2] = ((arg2 & 0xFFFF) << 16) | (((arg1 & 0xFFFF) + 0x68) & 0xFFFF);
        pkt1.w[3] = 0;
        pkt1.w[4] = ((spr->unk6 + 0x98) << 16) | 0xC;
        pkt1.w[5] = (arg3 & 0xFF) | ((arg4 & 0xFF) << 8) | ((arg5 & 0xFF) << 16) | ((arg6 & 0xFF) << 24);
        pkt1.w[6] = (((arg2 & 0xFFFF) + spr->unk6) << 16) | (((arg1 & 0xFFFF) + 0x74) & 0xFFFF);
        pkt1.w[7] = 0;
        submitC(D_08A62C40, &pkt1, arg0->unk534);
    }
    submitC(D_08A62C40, &pkt2, arg0->unk534);
}

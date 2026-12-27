/* unit_0882C11C: 0x0882C11C-0x0882C3D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Draws sprite idx of D_089391A8 at (x, y) with size (w, h) and the
 * colour r, g, b, a (one byte each): two vertices and nine display-list
 * commands copied to the display list of D_08A62C40.
 * - The r/g/b part of the colour is a local computed first; a is or'ed
 *   in at each use.
 * - The two screen-position words (w[2], w[6]) are written next to the
 *   zero words that follow them: written first, they are scheduled
 *   before the colour.
 * submitC is the helper matched in func_08825148 (unit_08825148.c).
 */

#pragma opt_unroll_loops off

#include "unk_draw.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 w;
    /* 0x6 */ s16 h;
    /* 0x8 */ u16 u;
    /* 0xA */ u16 v;
} Sprite;

typedef struct {
    /* 0x00 */ s32 nVtx;
    /* 0x04 */ s32 nCmd;
    /* 0x08 */ u32 w[17];
} PacketC;

extern Sprite D_089391A8[];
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
            if (n > 0) {
                do {
                    *list->unk80198 = *src;
                    list->unk80198++;
                    i++;
                    src++;
                } while (i < n);
            }
            func_088596C8(list, cur + skip, count, layer);
        }
    }
}

void func_0882C11C(Unk089CBBEC *arg0, u16 x, u16 y, s16 w, s16 h, u8 r, u8 g, u8 b, u8 a, s32 idx) {
    PacketC pkt;
    Sprite *spr;
    u32 col;

    spr = &D_089391A8[idx];
    func_088314A0(arg0, spr->u, spr->v);
    col = ((b & 0xFF) << 16) | ((r & 0xFF) | ((g & 0xFF) << 8));
    pkt.nVtx = 8;
    pkt.nCmd = 9;
    pkt.w[8] = 0x1E000001;
    pkt.w[10] = 0x50000001;
    pkt.w[11] = 0x1280011E;
    pkt.w[14] = 0x04060002;
    pkt.w[15] = 0x10000000;
    pkt.w[16] = 0x08000000;
    pkt.w[9] = 0xC9000100;
    pkt.w[0] = (spr->y << 16) | spr->x;
    pkt.w[1] = (a << 24) | col;
    pkt.w[2] = ((y & 0xFFFF) << 16) | (x & 0xFFFF);
    pkt.w[3] = 0;
    pkt.w[4] = ((spr->y + spr->h) << 16) | (spr->x + spr->w);
    pkt.w[5] = (a << 24) | col;
    pkt.w[6] = (((y & 0xFFFF) + h) << 16) | (((x & 0xFFFF) + w) & 0xFFFF);
    pkt.w[7] = 0;
    submitC(D_08A62C40, &pkt, arg0->unk534);
}

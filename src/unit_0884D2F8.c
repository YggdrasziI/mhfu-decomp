/* unit_0884D2F8: 0x0884D2F8-0x0884D754 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Fades the alpha of a colour rectangle (states 1 and 2, timer against
 * duration), then draws it to the display list of D_08A62C40 (same packet
 * and inline submit as func_0885658C).
 * - The timer ratio is built as `t = ++timer; t /= duration;`, the byte
 *   difference is assigned to a u8 local between the two, and the product
 *   is cast `(float)(d * t)`: this sets the load order, the registers and
 *   the operand order of the mul.s.
 * - func_088596C8's last parameter is u32: the layer is loaded before the
 *   list pointer.
 */

#pragma opt_unroll_loops off

#include "unk_task.h"
#include "unk_draw.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Vertex words then commands, with their counts. */
typedef struct {
    /* 0x00 */ s32 nVtx;
    /* 0x04 */ s32 nCmd;
    /* 0x08 */ u32 w[14];
} Packet;

extern Unk08A62C40 *D_08A62C40;

extern u32 *func_088597FC(Unk08A62C40 *);
extern s32 func_088596C8(Unk08A62C40 *, u32 *, s32, u32);
extern void func_0885980C(Unk08A62C40 *, u32 *);

static inline void submit(Unk08A62C40 *list, Packet *pkt, s32 layer) {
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
                pkt->w[9] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;
                pkt->w[10] = ((u32) list->unk80198 & 0xFFFFFF) | 0x01000000;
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


void func_0884D2F8(Unk089CC01C *e) {
    Packet pkt;
    u32 *p;
    u32 c;
    float t;
    u8 d;

    switch (e->unk1C) {
    case 0:
        return;
    case 1:
        t = ++e->unk26;
        d = e->unk2A - e->unk29;
        t /= e->unk24;
        e->unk2F = e->unk2A - (float)(d * t);
        break;
    case 2:
        t = ++e->unk26;
        d = e->unk29 - e->unk2A;
        t /= e->unk24;
        e->unk2F = e->unk2A + (float)(d * t);
        break;
    case 3:
        break;
    }
    if (e->unk26 >= e->unk24) {
        if (e->unk2F == 0) {
            e->unk1C = 0;
            return;
        }
        e->unk1C = 3;
    }
    p = func_088597FC(D_08A62C40);
    p[0] = 0x23000000;
    p[1] = 0xDE000000;
    p[2] = 0x21000001;
    p[3] = 0xDF000032;
    p[4] = 0x22000000;
    p[5] = 0xDBFF0003;
    p[6] = 0x10000000;
    p[7] = 0x08000000;
    func_088596C8(D_08A62C40, p, 8, e->unk20);
    func_0885980C(D_08A62C40, p + 8);
    pkt.nVtx = 6;
    pkt.nCmd = 8;
    pkt.w[6] = 0x1E000000;
    pkt.w[7] = 0x50000001;
    pkt.w[8] = 0x1280011C;
    pkt.w[11] = 0x04060002;
    pkt.w[12] = 0x10000000;
    pkt.w[13] = 0x08000000;
    c = (e->unk2F << 24) | ((e->unk2E << 16) | (e->unk2C | (e->unk2D << 8)));
    pkt.w[0] = c;
    pkt.w[3] = c;
    pkt.w[4] = 0x011001E0;
    pkt.w[1] = 0;
    pkt.w[2] = 0;
    pkt.w[5] = 0;
    submit(D_08A62C40, &pkt, e->unk20);
}

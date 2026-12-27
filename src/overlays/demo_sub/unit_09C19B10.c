/* unit_09C19B10: 0x09C19B10-0x09C1A130, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19B10_demo_sub.
 */

#pragma opt_unroll_loops off

#include "unk_demo.h"
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_main.h"

/* func_09C19B10_demo_sub (0x09C19B10, 0x61C bytes), overlay demo_sub.ovl (ULES01213)
 *
 * Draws (hypothesis: glyphs) a column of sprites from a 0xFF-terminated list of (u, v) byte pairs
 * picked by arg1 and the index at D_08A631A0 + 0xF7A574: one
 * 12-command texture packet (func_08859848, texture 6 of D_09A0B540), then
 * one 6-vertex sprite packet per pair, vertically centred on 0x1E0 / 2.
 * Pair (0, 1) draws a fixed 0x1A-wide sprite, pair (0, 0) is skipped.
 * - The table D_09C1B588_demo_sub is declared const (places the prologue
 *   saves after its load).
 * - y << 16 is a separate local stepped by 0x180000 (saved register s2).
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} Tex;

typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[15];
} PktC;

typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[14];
} PktD;

extern Unk08A62C40 *D_08A62C40;
extern Unk09A0B540 *D_09A0B540;
extern Unk08A631A0 *D_08A631A0;
extern u8 ** const D_09C1B588_demo_sub[];

extern s32 func_08898898(Unk09A0B540 *, s32);
extern u8 func_08859848(Unk08A62C40 *, s32, s32, s32, s32, Tex *);
extern s32 func_0885981C(Unk08A62C40 *, u32);
extern s32 func_088596C8(Unk08A62C40 *, u32 *, s32, s32);

#define SUBMIT_BODY(J)                                                         \
    s32 i;                                                                     \
    s32 nv;                                                                    \
    s32 skip;                                                                  \
    s32 n;                                                                     \
    s32 *src;                                                                  \
    u32 *cur;                                                                  \
    s32 count;                                                                 \
                                                                               \
    nv = *(s32 *) pkt;                                                         \
    if ((u32) ((list->unk80198 - list->unk198[list->unk4]) +                          \
               (pkt->nVtx + pkt->nCmd)) < 0x10000) {                           \
        cur = list->unk80198;                                                       \
        if (nv > 0) {                                                          \
            pkt->w[J] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;          \
            pkt->w[J + 1] = ((u32) cur & 0xFFFFFF) | 0x01000000;               \
        }                                                                      \
        src = &pkt->nCmd;                                                      \
        count = *src++;                                                        \
        skip = src[-2];                                                        \
        n = pkt->nVtx + count;                                                 \
        i = 0;                                                                 \
        if (n > 0) {                                                           \
            do {                                                               \
                *list->unk80198 = *src;                                             \
                list->unk80198++;                                                   \
                i++;                                                           \
                src++;                                                         \
            } while (i < n);                                                   \
        }                                                                      \
        func_088596C8((Unk08A62C40 *)list, cur + skip, count, layer);                         \
    }

static inline void submitC(Unk08A62C40 *list, PktC *pkt, s32 layer) { SUBMIT_BODY(10) }
static inline void submitD(Unk08A62C40 *list, PktD *pkt, s32 layer) { SUBMIT_BODY(12) }

void func_09C19B10_demo_sub(Unk09C1B720 *arg0, s32 arg1) {
    Tex tex;
    PktD d;
    PktC c;
    u8 *p;
    u8 *q;
    s32 n;
    s32 y;
    s32 yy;
    s32 id;
    u32 hi;
    u32 tw;
    u8 u;
    u8 v;

    p = D_09C1B588_demo_sub[arg1][D_08A631A0->unkF7A574];
    n = 0;
    q = p;
    while (q[0] != 0xFF && q[1] != 0xFF) {
        n++;
        q += 2;
    }
    y = (0x1E0 - n * 24) / 2;

    id = func_08898898(D_09A0B540, 6);
    func_08859848(D_08A62C40, id, 3, 0, 0, &tex);
    d.nCmd = 0xC;
    d.w[9] = 0xCB000000;
    d.w[10] = 0x10000000;
    c.w[13] = 0x10000000;
    d.w[11] = 0x08000000;
    c.w[14] = 0x08000000;
    c.nVtx = 6;
    c.nCmd = 9;
    c.w[6] = 0x1E000001;
    c.w[8] = 0x50000001;
    c.w[9] = 0x12800116;
    c.w[12] = 0x04060002;
    c.w[7] = 0xC9000100;
    d.w[0] = 0xC2000001;
    d.w[1] = tex.unk4 | 0xC3000000;
    d.w[2] = (tex.unk0 & 0xFFFFFF) | 0xA0000000;
    tw = tex.unk8;
    d.w[3] = ((tex.unk0 & 0xFF000000) >> 8) | 0xA8000000 | tw;
    d.nVtx = 0;
    hi = (func_0885981C(D_08A62C40, tex.unkA) << 8) | 0xB8000000;
    d.w[4] = hi | func_0885981C(D_08A62C40, tw);
    d.w[5] = tex.unk10 | 0xC500FF00;
    d.w[6] = (tex.unkC & 0xFFFFFF) | 0xB0000000;
    d.w[7] = ((tex.unkC & 0xFF000000) >> 8) | 0xB1000000;
    d.w[8] = 0xC4000020;
    submitD(D_08A62C40, &d, 2);

    yy = y << 16;
    while (p[0] != 0xFF && p[1] != 0xFF) {
        u = p[0];
        v = p[1];
        if (u == 0 && v == 1) {
            c.w[0] = 0xC000F0;
            c.w[1] = yy | 0xFFFF;
            c.w[2] = 0x1A;
            c.w[3] = 0xC800F8;
            c.w[4] = ((y + 8) << 16) | 0xFFFF;
            c.w[5] = 0x22;
            submitC(D_08A62C40, &c, 2);
        } else if (u != 0 || v != 0) {
            c.w[0] = (v << 16) | u;
            c.w[3] = ((v + 0x18) << 16) | (u + 0x18);
            c.w[1] = yy | 0xFFFF;
            c.w[2] = 0xA;
            c.w[4] = ((y + 0x18) << 16) | 0xFFFF;
            c.w[5] = 0x22;
            submitC(D_08A62C40, &c, 2);
        }
        yy += 0x180000;
        y += 0x18;
        p += 2;
    }
}

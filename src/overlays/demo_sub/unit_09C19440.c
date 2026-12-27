/* unit_09C19440: 0x09C19440-0x09C19838, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19440_demo_sub.
 * NonMatching: kept in assembly in the image, compiled for the report only.
 */

#pragma opt_unroll_loops off

/* func_09C19440_demo_sub: 0x09C19440-0x09C19838, overlay demo_sub.ovl (ULES01213)
 *
 * NonMatching: 97.91 %: only the registers of the two inlined submits differ
 * (the original keeps the list cursor in t0 and n in a3, loop temporaries in
 * v0/v1/a1; ours keeps the cursor in v0 and n in t0), the open residue of
 * func_09A609F0_demo_task and func_0882E86C.
 *
 * Draws texture arg1 (< 5) of image set func_08898898(D_09A0B540, 6): a
 * 12-command texture packet from func_08859848 then a 6-vertex sprite packet,
 * copied to the list of D_08A62C40 by the inline submit of
 * func_09A609F0_demo_task (constant layer 2). Same packet code as the first
 * half of func_09A609F0_demo_task. Locals declared tex, d, c for the stack
 * layout (c at 0x14, d at 0x58, tex at 0x98).
 */

#include "unk_demo.h"
#include "unk_heap.h"
#include "unk_draw.h"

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

/* Four commands, jump words at w[4], w[5]. */
typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[6];
} PktA;

/* Six vertex words, nine commands, jump words at w[10], w[11]. */
typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[15];
} PktC;

/* Twelve commands, jump words at w[12], w[13]. */
typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[14];
} PktD;

extern Unk08A62C40 *D_08A62C40;
extern Unk09A0B540 *D_09A0B540;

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

void func_09C19440_demo_sub(Unk09C1B720 *arg0, s32 arg1) {
    Tex tex;
    PktD d;
    PktC c;
    s32 id;
    u32 hi;
    u32 tw;

    if (arg1 < 5) {
        id = func_08898898(D_09A0B540, 6);
        func_08859848(D_08A62C40, id, arg1, 0, 0, &tex);
        d.nVtx = 0;
        d.nCmd = 0xC;
        d.w[9] = 0xCB000000;
        d.w[10] = 0x10000000;
        d.w[11] = 0x08000000;
        c.nVtx = 6;
        c.nCmd = 9;
        c.w[6] = 0x1E000001;
        c.w[8] = 0x50000001;
        c.w[9] = 0x12800116;
        c.w[12] = 0x04060002;
        c.w[7] = 0xC9000100;
        c.w[13] = 0x10000000;
        c.w[14] = 0x08000000;
        d.w[0] = 0xC2000001;
        d.w[1] = tex.unk4 | 0xC3000000;
        d.w[2] = (tex.unk0 & 0xFFFFFF) | 0xA0000000;
        tw = tex.unk8;
        d.w[3] = ((tex.unk0 & 0xFF000000) >> 8) | 0xA8000000 | tw;
        hi = (func_0885981C(D_08A62C40, tex.unkA) << 8) | 0xB8000000;
        d.w[4] = hi | func_0885981C(D_08A62C40, tw);
        d.w[5] = tex.unk10 | 0xC500FF00;
        d.w[6] = (tex.unkC & 0xFFFFFF) | 0xB0000000;
        d.w[7] = ((tex.unkC & 0xFF000000) >> 8) | 0xB1000000;
        d.w[8] = 0xC4000020;
        submitD(D_08A62C40, &d, 2);

        c.w[1] = 0xFFFF;
        c.w[2] = 0xF0000000;
        c.w[5] = 0xF0000110;
        c.w[4] = 0x1E0FFFF;
        c.w[3] = (tex.unkA << 16) | tex.unk8;
        c.w[0] = 0;
        submitC(D_08A62C40, &c, 2);
    }
}

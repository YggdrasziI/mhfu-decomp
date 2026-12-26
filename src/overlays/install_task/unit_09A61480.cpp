/* unit_09A61480: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61480_install_task.
 *
 * NonMatching: registers only: those of the last inlined submit differ
 * (the original keeps the list cursor in t0 and n in a3; ours keeps the cursor
 * in v0 and n in t0), as func_09C19440_demo_sub and func_09A609F0_demo_task.
 */
#include "unk_task.h"

/* Draws a filled rectangle (x, y, w, h) of colour (r, g, b, five bits each): two
 * state packets of four commands then a two-vertex sprite packet, copied to the
 * list of D_08A62C40 by the inline submit of func_09C19440_demo_sub.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00000 */ s32 unk0;
    /* 0x00004 */ s32 index;
    char pad8[0x190];
    /* 0x00198 */ s32 buf[2][0x10000];
    /* 0x80198 */ s32 *cur;
} List;

/* Four commands, jump words at w[4], w[5]. */

typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[6];
} PktA;

/* Four vertex words, eight commands, jump words at w[7], w[8]. */

typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[12];
} PktS;

extern "C" {
extern List *D_08A62C40;

extern s32 func_088596C8(List *, s32 *, s32, s32);
}

#define SUBMIT_BODY(J)                                                         \
    s32 i;                                                                     \
    s32 nv;                                                                    \
    s32 skip;                                                                  \
    s32 n;                                                                     \
    s32 *src;                                                                  \
    s32 *cur;                                                                  \
    s32 count;                                                                 \
                                                                               \
    nv = *(s32 *) pkt;                                                         \
    if ((u32) ((list->cur - list->buf[list->index]) +                          \
               (pkt->nVtx + pkt->nCmd)) < 0x10000) {                           \
        cur = list->cur;                                                       \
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
                *list->cur = *src;                                             \
                list->cur++;                                                   \
                i++;                                                           \
                src++;                                                         \
            } while (i < n);                                                   \
        }                                                                      \
        func_088596C8(list, cur + skip, count, layer);                         \
    }

static inline void submitA(List *list, PktA *pkt, s32 layer) { SUBMIT_BODY(4) }
static inline void submitS(List *list, PktS *pkt, s32 layer) { SUBMIT_BODY(7) }

void Unk089BAEB4::func_09A61480_install_task(s32 x, s32 y, s32 w, s32 h, u8 r, u8 g, u8 b) {
    PktS s;
    PktA c;
    PktA a;

    s.nVtx = 4;
    s.nCmd = 8;
    s.w[4] = 0x1E000000;
    s.w[5] = 0x50000001;
    s.w[6] = 0x12800114;
    s.w[9] = 0x04060002;
    s.w[10] = 0x10000000;
    s.w[11] = 0x08000000;
    c.nVtx = 0;
    c.nCmd = 4;
    c.w[0] = 0x21000000;
    c.w[1] = 0xDF000000;
    c.w[2] = 0x10000000;
    c.w[3] = 0x08000000;
    a.nVtx = 0;
    a.nCmd = 4;
    a.w[0] = 0x23000000;
    a.w[1] = 0xDE000000;
    a.w[2] = 0x10000000;
    a.w[3] = 0x08000000;
    submitA(D_08A62C40, &a, 0x10);
    c.w[0] = 0x21000000;
    submitA(D_08A62C40, &c, 0x10);
    s.w[0] = (x << 16) | (r | (g << 5) | (b << 10) | 0x8000);
    s.w[1] = (u16) y;
    s.w[2] = ((x + w) << 16) | (r | (g << 5) | (b << 10) | 0x8000);
    s.w[3] = (u16) (y + h);
    submitS(D_08A62C40, &s, 0x10);
}

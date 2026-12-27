/* unit_09A618E8: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A618E8_install_task.
 */

#pragma opt_unroll_loops off

#include "unk_task.h"
#include "unk_draw.h"
#include "unk_ui.h"

/* Draws cell n of a four-column sheet (0x3A x 0x3E pixels) at (x, y): a
 * 12-command texture packet from func_08859848 (image at arg0 + 0x1990) then an
 * 8-word / 9-command sprite packet, as in func_09A604C0_gallery_task.
 */

typedef unsigned char u8;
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

/* Twelve commands, jump words at w[12], w[13]. */

typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[14];
} PktT;

/* Eight vertex words, nine commands, jump words at w[12], w[13]. */

typedef struct {
    s32 nVtx;
    s32 nCmd;
    u32 w[17];
} PktS;

extern "C" {
extern Unk08A62C40 *D_08A62C40;
extern Unk089CBBEC *D_089CBBEC;

extern u8 func_08859848(Unk08A62C40 *, char *, s32, s32, s32, Tex *);
extern s32 func_0885981C(Unk08A62C40 *, u32);
extern s32 func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
}

#define SUBMIT_BODY(J)                                                         \
    s32 i;                                                                     \
    s32 nv;                                                                    \
    s32 skip;                                                                  \
    s32 n;                                                                     \
    s32 *src;                                                                  \
    u32 *cur;                                                                  \
    s32 count;                                                                 \
                                                                               \
    if (layer >= 0 && layer < 0x14) {                                          \
        nv = *(s32 *) pkt;                                                     \
        cur = list->unk80198;                                                       \
        if ((u32) ((cur - list->unk198[list->unk4]) + (pkt->nVtx + pkt->nCmd)) < 0x10000) { \
            if (nv > 0) {                                                      \
                pkt->w[J] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;      \
                pkt->w[J + 1] = ((u32) list->unk80198 & 0xFFFFFF) | 0x01000000;     \
            }                                                                  \
            src = &pkt->nCmd;                                                  \
            count = *src++;                                                    \
            skip = src[-2];                                                    \
            n = pkt->nVtx + count;                                             \
            i = 0;                                                             \
            if (n > 0) {                                                       \
                do {                                                           \
                    *list->unk80198 = *src;                                         \
                    list->unk80198++;                                               \
                    i++;                                                       \
                    src++;                                                     \
                } while (i < n);                                               \
            }                                                                  \
            func_088596C8((Unk08A62C40 *)list, cur + skip, count, layer);                     \
        }                                                                      \
    }

static inline void submitT(Unk08A62C40 *list, PktT *pkt, s32 layer) { SUBMIT_BODY(12) }
static inline void submitS(Unk08A62C40 *list, PktS *pkt, s32 layer) { SUBMIT_BODY(12) }

void Unk089BAEB4::func_09A618E8_install_task(s32 x, s32 y, s32 n) {
    Tex tex;
    PktT pt;
    PktS ps;
    u32 hi;
    u16 u;
    u16 v;
    u32 tw;

    pt.nCmd = 12;
    pt.w[9] = 0xCB000000;
    pt.w[10] = 0x10000000;
    ps.w[15] = 0x10000000;
    pt.w[11] = 0x08000000;
    ps.w[16] = 0x08000000;
    ps.nVtx = 8;
    ps.nCmd = 9;
    ps.w[8] = 0x1E000001;
    ps.w[10] = 0x50000001;
    ps.w[11] = 0x1280011E;
    ps.w[14] = 0x04060002;
    ps.w[9] = 0xC9000100;
    pt.nVtx = 0;
    func_08859848(D_08A62C40, this->unk1990, 0, 0, 0, &tex);
    pt.w[0] = 0xC2000001;
    pt.w[1] = tex.unk4 | 0xC3000000;
    pt.w[2] = (tex.unk0 & 0xFFFFFF) | 0xA0000000;
    tw = tex.unk8;
    pt.w[3] = ((tex.unk0 & 0xFF000000) >> 8) | 0xA8000000 | tw;
    hi = (func_0885981C(D_08A62C40, tex.unkA) << 8) | 0xB8000000;
    pt.w[4] = hi | func_0885981C(D_08A62C40, tw);
    pt.w[5] = tex.unk10 | 0xC500FF00;
    pt.w[6] = (tex.unkC & 0xFFFFFF) | 0xB0000000;
    pt.w[7] = ((tex.unkC & 0xFF000000) >> 8) | 0xB1000000;
    pt.w[8] = 0xC4000020;
    submitT(D_08A62C40, &pt, D_089CBBEC->unk534);

    u = (n % 4) * 0x3A;
    v = (n / 4) * 0x3E;
    ps.w[0] = (v << 16) | u;
    ps.w[4] = ((u16)(v + 0x3E) << 16) | (u16)(u + 0x3A);
    ps.w[1] = -1;
    ps.w[5] = -1;
    ps.w[2] = (y << 16) | (u16)x;
    ps.w[6] = ((y + 0x3E) << 16) | (u16)(x + 0x3A);
    ps.w[3] = 0;
    ps.w[7] = 0;
    submitS(D_08A62C40, &ps, D_089CBBEC->unk534);
}

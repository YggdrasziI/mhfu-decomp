/* unit_09A604C0: 0x09A604C0-0x09A60DE8, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A604C0_gallery_task.
 */
#include "unk_main.h"
#include "unk_ui.h"

/* func_09A604C0_gallery_task (overlay gallery_task, ULES01213), size 0x928.
 *
 * Draws a gallery entry: a 12-command texture packet (texture from
 * func_08898898 / func_08859848, mode 5 maps to texture 6 with mode 3) and an
 * 8-word / 9-command sprite packet (UV from n % 3 and n / 3) submitted to the
 * list of D_08A62C40 through the inline submit of func_0882A9DC (layer range
 * test kept). If both func_09A603F8_gallery_task and func_09A60438_gallery_task
 * accept the current entry, a second texture + sprite pair is drawn whose
 * position depends on a frame counter % 24.
 * - Speed setting (n / 3 as a multiplication, n % 3 as a div) with loop
 *   unrolling off (copy loops stay rolled).
 * - tex.unk8 read into a u32 local (kept in a saved register across the call).
 * - Store order of the sprite words searched (scheduling depends on it).
 */

#pragma optimize_for_size off
#pragma opt_unroll_loops off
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
    /* 0x00000 */ s32 unk0;
    /* 0x00004 */ s32 index;
    char pad8[0x190];
    /* 0x00198 */ s32 buf[2][0x10000];
    /* 0x80198 */ s32 *cur;
} List;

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

extern List *D_08A62C40;
extern s32 D_09A0B540;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_08898898(s32, s32);
extern u8 func_08859848(List *, s32, s32, s32, s32, Tex *);
extern s32 func_0885981C(List *, u32);
extern s32 func_088596C8(List *, s32 *, s32, s32);
extern s32 func_09A603F8_gallery_task(char *, s32);
extern s32 func_09A60438_gallery_task(char *, s8);

#define SUBMIT_BODY(J)                                                         \
    s32 i;                                                                     \
    s32 nv;                                                                    \
    s32 skip;                                                                  \
    s32 n;                                                                     \
    s32 *src;                                                                  \
    s32 *cur;                                                                  \
    s32 count;                                                                 \
                                                                               \
    if (layer >= 0 && layer < 0x14) {                                          \
        nv = *(s32 *) pkt;                                                     \
        cur = list->cur;                                                       \
        if ((u32) ((cur - list->buf[list->index]) + (pkt->nVtx + pkt->nCmd)) < 0x10000) { \
            if (nv > 0) {                                                      \
                pkt->w[J] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;      \
                pkt->w[J + 1] = ((u32) list->cur & 0xFFFFFF) | 0x01000000;     \
            }                                                                  \
            src = &pkt->nCmd;                                                  \
            count = *src++;                                                    \
            skip = src[-2];                                                    \
            n = pkt->nVtx + count;                                             \
            i = 0;                                                             \
            if (n > 0) {                                                       \
                do {                                                           \
                    *list->cur = *src;                                         \
                    list->cur++;                                               \
                    i++;                                                       \
                    src++;                                                     \
                } while (i < n);                                               \
            }                                                                  \
            func_088596C8(list, cur + skip, count, layer);                     \
        }                                                                      \
    }

static inline void submitT(List *list, PktT *pkt, s32 layer) { SUBMIT_BODY(12) }
static inline void submitS(List *list, PktS *pkt, s32 layer) { SUBMIT_BODY(12) }

void func_09A604C0_gallery_task(char *arg0, s32 x, s32 y, s32 w, s32 h, s32 mode, s32 n) {
    Tex tex;
    PktT pt;
    PktS ps;
    u32 hi;
    u16 u;
    u16 v;
    s32 t;
    s32 x2;
    s32 y2;
    s32 w2;
    s32 h2;
    u32 tw;

    if (mode != 5) {
        t = func_08898898(D_09A0B540, 0x12);
    } else {
        t = func_08898898(D_09A0B540, 6);
        mode = 3;
    }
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
    func_08859848(D_08A62C40, t, mode, 0, 0, &tex);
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

    ps.w[6] = ((y + h) << 16) | (u16)(x + w);
    ps.w[3] = 0;
    ps.w[7] = 0;
    u = (n % 3) * 0x54 + 1;
    v = (n / 3) * 0x40 + 1;
    ps.w[0] = (v << 16) | u;
    ps.w[4] = ((u16)(v + 0x3E) << 16) | (u16)(u + 0x52);
    ps.w[1] = -1;
    ps.w[5] = -1;
    ps.w[2] = (y << 16) | (u16)x;
    submitS(D_08A62C40, &ps, D_089CBBEC->unk534);

    if (func_09A603F8_gallery_task(arg0, ((s8 *)(arg0 + 0x22))[*(s8 *)(arg0 + 0x21)]) != 0 &&
        func_09A60438_gallery_task(arg0, ((s8 *)(arg0 + 0x22))[*(s8 *)(arg0 + 0x21)]) != 0) {
        func_08859848(D_08A62C40, func_08898898(D_09A0B540, 6), 3, 0, 0, &tex);
        if (D_08A631A0->unkF7A554 % 24 < 12) {
            x2 = x + 0x46;
            y2 = y + 2;
            w2 = 0x40;
            h2 = 0x10;
        } else {
            x2 = x + 0x4F;
            y2 = y + 4;
            w2 = 0x2C;
            h2 = 0xB;
        }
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

        ps.w[0] = 0x900000;
        ps.w[1] = -1;
        ps.w[5] = -1;
        ps.w[4] = 0xA00040;
        ps.w[2] = (y2 << 16) | (u16)x2;
        ps.w[6] = ((y2 + h2) << 16) | (u16)(x2 + w2);
        ps.w[3] = 0;
        ps.w[7] = 0;
        submitS(D_08A62C40, &ps, D_089CBBEC->unk534);
    }
}

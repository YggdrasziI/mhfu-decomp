/* unit_09A604F0: 0x09A604F0-0x09A60BD0, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A604F0_option_task.
 */

/* func_09A604F0_option_task: draws n filled cells then 7 - n outlined cells
 * (hypothesis), each one a packet copied to the display list of D_08A62C40.
 * The parameters are copied to locals declared i, x, y, mode, n: that order
 * sets the saved registers.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Two vertices (colour word, x/y word, z word) then eight commands. */
typedef struct {
    /* 0x00 */ s32 nVtx;
    /* 0x04 */ s32 nCmd;
    /* 0x08 */ u32 w[14];
} Fill;

/* Two vertices (u16 colour, x, y, z) then eight commands. */
typedef struct {
    /* 0x00 */ s32 nVtx;
    /* 0x04 */ s32 nCmd;
    /* 0x08 */ u16 v[8];
    /* 0x18 */ u32 w[8];
} Line;

typedef struct {
    /* 0x00000 */ s32 unk0;
    /* 0x00004 */ s32 index;
    char pad8[0x190];
    /* 0x00198 */ s32 buf[2][0x10000];
    /* 0x80198 */ s32 *cur;
} List;

extern List *D_08A62C40;

extern void func_088596C8(List *, s32 *, s32, s32);

static inline void submitFill(List *list, Fill *pkt) {
    s32 i;
    s32 nv;
    s32 skip;
    s32 n;
    s32 *src;
    s32 *cur;
    s32 count;

    nv = *(s32 *)pkt;
    if ((u32) ((list->cur - list->buf[list->index]) + (pkt->nVtx + pkt->nCmd)) < 0x10000) {
        cur = list->cur;
        if (nv > 0) {
            pkt->w[9] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;
            pkt->w[10] = ((u32) cur & 0xFFFFFF) | 0x01000000;
        }
        src = &pkt->nCmd;
        count = *src++;
        skip = src[-2];
        n = pkt->nVtx + count;
        i = 0;
        if (n > 0) {
            do {
                *list->cur = *src;
                list->cur++;
                i++;
                src++;
            } while (i < n);
        }
        func_088596C8(list, cur + skip, count, 9);
    }
}

static inline void submitLine(List *list, Line *pkt) {
    s32 i;
    s32 nv;
    s32 skip;
    s32 n;
    s32 *src;
    s32 *cur;
    s32 count;

    nv = *(s32 *)pkt;
    if ((u32) ((list->cur - list->buf[list->index]) + (pkt->nVtx + pkt->nCmd)) < 0x10000) {
        cur = list->cur;
        if (nv > 0) {
            pkt->w[3] = (((u32) cur & 0xFF000000) >> 8) | 0x10000000;
            pkt->w[4] = ((u32) cur & 0xFFFFFF) | 0x01000000;
        }
        src = &pkt->nCmd;
        count = *src++;
        skip = src[-2];
        n = pkt->nVtx + count;
        i = 0;
        if (n > 0) {
            do {
                *list->cur = *src;
                list->cur++;
                i++;
                src++;
            } while (i < n);
        }
        func_088596C8(list, cur + skip, count, 9);
    }
}

void func_09A604F0_option_task(char *arg0, s32 ax, s32 ay, s32 amode, s8 an) {
    s32 i;
    s32 xx;
    s32 yy;
    s32 md;
    s32 nn;

    xx = ax;
    yy = ay;
    md = amode;
    nn = an;

    for (i = 0; i < 7; i++, xx += 14) {
        if (i < nn) {
            Fill fill;
            u32 col;

            col = (md == 3) ? 0xFF56FF56 : 0xFFFFFFFF;
            fill.nVtx = 6;
            fill.nCmd = 8;
            fill.w[6] = 0x1E000000;
            fill.w[7] = 0x50000001;
            fill.w[8] = 0x1280011C;
            fill.w[11] = 0x04060002;
            fill.w[12] = 0x10000000;
            fill.w[13] = 0x08000000;
            fill.w[0] = col;
            fill.w[1] = ((yy + 1) << 16) | ((xx + 1) & 0xFFFF);
            fill.w[2] = 0;
            fill.w[3] = col;
            fill.w[4] = ((yy + 11) << 16) | ((xx + 12) & 0xFFFF);
            fill.w[5] = 0;
            submitFill(D_08A62C40, &fill);
        } else {
            Line line;
            u16 col;

            col = (md == 3) ? 0xAFEB : 0xFFFF;
            line.nVtx = 4;
            line.nCmd = 8;
            line.w[0] = 0x1E000000;
            line.w[1] = 0x50000001;
            line.w[2] = 0x12800114;
            line.w[5] = 0x04010002;
            line.w[6] = 0x10000000;
            line.w[7] = 0x08000000;
            line.v[0] = col;
            line.v[4] = col;
            line.v[1] = xx + 1;
            line.v[5] = xx + 12;
            line.v[2] = yy + 1;
            line.v[6] = yy + 1;
            line.v[3] = 0;
            line.v[7] = 0;
            submitLine(D_08A62C40, &line);
            line.v[1] = xx + 11;
            line.v[5] = xx + 11;
            line.v[2] = yy + 1;
            line.v[6] = yy + 10;
            submitLine(D_08A62C40, &line);
            line.v[1] = xx + 12;
            line.v[5] = xx + 1;
            line.v[2] = yy + 10;
            line.v[6] = yy + 10;
            submitLine(D_08A62C40, &line);
            line.v[1] = xx + 1;
            line.v[5] = xx + 1;
            line.v[2] = yy + 10;
            line.v[6] = yy + 1;
            submitLine(D_08A62C40, &line);
        }
    }
}

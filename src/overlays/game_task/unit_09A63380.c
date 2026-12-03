/* unit_09A63380: 0x09A63380-0x09A635D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A63380_game_task.
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0x68];
    /* 0x68 */ s32 alpha;
    /* 0x6C */ u8 active;
} Fade;

/* Vertex words then commands, with their counts. */
typedef struct {
    /* 0x00 */ s32 nVtx;
    /* 0x04 */ s32 nCmd;
    /* 0x08 */ u32 w[14];
} Packet;

typedef struct {
    /* 0x00000 */ s32 unk0;
    /* 0x00004 */ s32 index;
    char pad8[0x190];
    /* 0x00198 */ s32 buf[2][0x10000];
    /* 0x80198 */ s32 *cur;
} List;

extern List *D_08A62C40;

extern u32 *func_088597FC(List *);
extern void func_088596C8(List *, s32 *, s32, s32);
extern int func_0885980C(List *, u32 *);

static inline void submit(List *list, Packet *pkt) {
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

void func_09A63380_game_task(Fade *e) {
    Packet pkt;
    u32 *p;
    u32 c;

    if (e->active == 1) {
        e->alpha += 0x20;
        if (e->alpha >= 0xFF) {
            e->alpha = 0xFF;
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
        func_088596C8(D_08A62C40, (s32 *) p, 8, 9);
        func_0885980C(D_08A62C40, p + 8);
        pkt.nVtx = 6;
        pkt.nCmd = 8;
        pkt.w[6] = 0x1E000000;
        pkt.w[7] = 0x50000001;
        pkt.w[8] = 0x1280011C;
        pkt.w[11] = 0x04060002;
        pkt.w[12] = 0x10000000;
        pkt.w[13] = 0x08000000;
        pkt.w[4] = 0x011001E0;
        c = e->alpha << 24;
        pkt.w[0] = c;
        pkt.w[3] = c;
        pkt.w[1] = 0;
        pkt.w[2] = 0;
        pkt.w[5] = 0;
        submit(D_08A62C40, &pkt);
    } else {
        e->alpha = 0;
    }
}

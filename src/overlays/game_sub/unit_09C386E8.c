/* unit_09C386E8: 0x09C386E8-0x09C38984, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C386E8_game_sub.
 */

/* unit_09C386E8: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C386E8_game_sub.
 * Speed setting (#pragma optimize_for_size off): bottom-tested guarded loops.
 * Each relocation block has its own loop counters (shared counters swap
 * registers in the second block).
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u32 w;      /* 0x00 */
    u32 h;      /* 0x04 */
    u32 n8;     /* 0x08 */
    u32 nC;     /* 0x0C */
    s32 pad10;  /* 0x10 */
    s32 pad14;  /* 0x14 */
    s32 off18;  /* 0x18 */
    s32 off1C;  /* 0x1C */
} Hdr;

typedef struct {
    char pad[0x210];
    Hdr *hdr[2];    /* 0x210 */
    f32 inv[2][2];  /* 0x218 */
} Obj;

extern char *func_088B89B0(char *, s32);

void func_09C386E8_game_sub(Obj *o, char *src) {
    Hdr *h;
    s32 *t;
    s32 *q;
    u32 i0;
    u32 i1;
    u32 j0;
    u32 j1;
    char *res;

    o->hdr[0] = 0;
    o->hdr[1] = 0;
    res = func_088B89B0(src, 0);
    if (res != 0) {
        h = (Hdr *)(res + 8);
        t = (s32 *)((char *)h + h->off18);
        for (i0 = 0; i0 < h->n8; i0++) {
            for (j0 = 0; j0 < h->nC; j0++, t++) {
                q = (s32 *)(*t = *t + (s32)h);
                while (*q != -1) {
                    *q += (s32)((char *)h + h->off1C);
                    q++;
                }
            }
        }
        h->off18 = (s32)((char *)h + h->off18);
        h->off1C = (s32)((char *)h + h->off1C);
        o->hdr[0] = h;
        o->inv[0][0] = 1.0f / (f32)h->w;
        o->inv[0][1] = 1.0f / (f32)h->h;
    }
    res = func_088B89B0(src, 1);
    if (res != 0) {
        h = (Hdr *)(res + 8);
        t = (s32 *)((char *)h + h->off18);
        for (i1 = 0; i1 < h->n8; i1++) {
            for (j1 = 0; j1 < h->nC; j1++, t++) {
                q = (s32 *)(*t = *t + (s32)h);
                while (*q != -1) {
                    *q += (s32)((char *)h + h->off1C);
                    q++;
                }
            }
        }
        h->off18 = (s32)((char *)h + h->off18);
        h->off1C = (s32)((char *)h + h->off1C);
        o->hdr[1] = h;
        o->inv[1][0] = 1.0f / (f32)h->w;
        o->inv[1][1] = 1.0f / (f32)h->h;
    }
}

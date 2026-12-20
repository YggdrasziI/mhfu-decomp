/* unit_09A87C58: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87C58_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Text being gathered for the current element. */
typedef struct TextBuf {
    char text[0x80];      /* 0x00 */
    u16 count;            /* 0x80 */
    char pad82[0x84 - 0x82];
    u8 *cur;              /* 0x84: read position in the page */
    u8 *end;              /* 0x88 */
} TextBuf;

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;             /* 0x0000 */
    s32 len;              /* 0x0004: length of buf.text */
    s32 state;            /* 0x0008: row of D_09A9F610 */
    s32 inComment;        /* 0x000C */
    char pad10[0x14 - 0x10];
    s16 unk14;            /* 0x0014 */
    char pad16[0x18 - 0x16];
    s32 unk18;            /* 0x0018 */
    char pad1C[0x11C - 0x1C];
    s32 unk11C;           /* 0x011C */
    s16 depth;            /* 0x0120: index in unk124 and unk164 */
    char pad122[0x124 - 0x122];
    s32 unk124[0x10];     /* 0x0124 */
    u8 unk164[0x10];      /* 0x0164 */
    s32 unk174;           /* 0x0174 */
    u8 unk178;            /* 0x0178 */
    u8 unk179;            /* 0x0179 */
    char pad17A[0x180 - 0x17A];
    u8 unk180;            /* 0x0180 */
    s8 mode;              /* 0x0181 */
    s16 unk182;           /* 0x0182 */
    u8 preformatted;      /* 0x0184 */
    u8 unk185;            /* 0x0185 */
    u8 unk186;            /* 0x0186 */
    u8 unk187;            /* 0x0187 */
    u8 unk188;            /* 0x0188 */
    u8 unk189;            /* 0x0189 */
    char pad18A[0x18C - 0x18A];
    char unk18C[0x100];   /* 0x018C */
    s32 unk28C;           /* 0x028C */
    s32 unk290;           /* 0x0290 */
    s32 unk294;           /* 0x0294 */
    char pad298[0x8D0 - 0x298];
    char unk8D0[0x108];   /* 0x08D0 */
    char pad9D8[0x20C7 - 0x9D8];
    u8 unk20C7;           /* 0x20C7 */
    char pad20C8[0x20E6 - 0x20C8];
    s16 unk20E6;          /* 0x20E6 */
    s16 unk20E8;          /* 0x20E8 */
    s16 unk20EA;          /* 0x20EA */
    char pad20EC[0x20F6 - 0x20EC];
    u8 unk20F6;           /* 0x20F6 */
    char pad20F7[0x20FB - 0x20F7];
    u8 unk20FB;           /* 0x20FB */
    u8 unk20FC;           /* 0x20FC */
    u8 unk20FD;           /* 0x20FD */
    char pad20FE[0xCC88 - 0x20FE];
    u8 unkCC88;           /* 0xCC88 */
    char padCC89;
    s16 unkCC8A;          /* 0xCC8A */
    s16 unkCC8C;          /* 0xCC8C */
    s16 unkCC8E;          /* 0xCC8E */
    char padCC90[0xCCB2 - 0xCC90];
    s16 unkCCB2;          /* 0xCCB2 */
    s16 unkCCB4;          /* 0xCCB4 */
    s16 unkCCB6;          /* 0xCCB6 */
    s16 unkCCB8;          /* 0xCCB8 */
    char padCCBA[0xCCBE - 0xCCBA];
    s16 unkCCBE;          /* 0xCCBE */
    char padCCC0[0xCCC2 - 0xCCC0];
    u8 unkCCC2;           /* 0xCCC2 */
    char padCCC3[0xCCD8 - 0xCCC3];
    char *commentEnd;     /* 0xCCD8 */
    TextBuf buf;          /* 0xCCDC */
    char padCD68[0xDD6A - 0xCD68];
    u8 unkDD6A;           /* 0xDD6A */
    char padDD6B[0xEDAC - 0xDD6B];
    char unkEDAC[0x100];  /* 0xEDAC */
    char padEEAC[0xF641 - 0xEEAC];
    u8 unkF641;           /* 0xF641 */
    u8 unkF642;           /* 0xF642 */
    char padF643;
    u8 unkF644;           /* 0xF644 */
    u8 unkF645;           /* 0xF645 */
} Reader;

extern Reader *D_09AAE4D0_download_task;

/* Row of the state table. */
typedef struct State {
    s32 unk0;             /* 0x0 */
    s32 unk4;             /* 0x4 */
    s32 keep;             /* 0x8: 1 when the character goes to the text */
} State;

extern State D_09A9F610_download_task[];
extern char D_09A9E198_download_task[];
extern u32 func_0880EDF8(char *);
extern char *func_0880F394(char *, char *);
extern void func_09A876E0_download_task(void);
extern s32 func_09A873A0_download_task(u8 **, State *, TextBuf *);
extern void func_09A8FE98_download_task(TextBuf *, u8);
extern void func_09A90030_download_task(TextBuf *);
extern s32 func_09A924D0_download_task(u8 **, TextBuf *);

/* Reads the page until `max` elements are made; 1 there, 0 at its end, -1 on error. */
s32 func_09A87C58_download_task(u16 max) {
    s32 keep;
    s32 ret;

    D_09AAE4D0_download_task->buf.count = 0;
    while (*D_09AAE4D0_download_task->buf.cur != 0 && D_09AAE4D0_download_task->buf.cur < D_09AAE4D0_download_task->buf.end) {
        if (D_09AAE4D0_download_task->inComment != 0) {
            func_09A876E0_download_task();
            D_09AAE4D0_download_task->commentEnd = func_0880F394((char *)D_09AAE4D0_download_task->buf.cur, D_09A9E198_download_task);
            if (D_09AAE4D0_download_task->commentEnd != 0) {
                D_09AAE4D0_download_task->inComment = 0;
                D_09AAE4D0_download_task->buf.cur = (u8 *)D_09AAE4D0_download_task->commentEnd + 3;
            } else {
                D_09AAE4D0_download_task->buf.cur += func_0880EDF8((char *)D_09AAE4D0_download_task->buf.cur);
            }
        } else {
            keep = D_09A9F610_download_task[D_09AAE4D0_download_task->state].keep;
            ret = func_09A873A0_download_task(&D_09AAE4D0_download_task->buf.cur, &D_09A9F610_download_task[D_09AAE4D0_download_task->state], &D_09AAE4D0_download_task->buf);
            if (ret != 0) {
                if (ret < 0) {
                    func_09A924D0_download_task(&D_09AAE4D0_download_task->buf.cur, &D_09AAE4D0_download_task->buf);
                    return -1;
                }
                if (keep == 1 && *D_09AAE4D0_download_task->buf.cur != '\r') {
                    if (D_09AAE4D0_download_task->preformatted != 0) {
                        if (*D_09AAE4D0_download_task->buf.cur == '\n') {
                            func_09A8FE98_download_task(&D_09AAE4D0_download_task->buf, 1);
                        } else if (*D_09AAE4D0_download_task->buf.cur == '\t') {
                            if (D_09AAE4D0_download_task->len > 0x7A) {
                                func_09A90030_download_task(&D_09AAE4D0_download_task->buf);
                            }
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = 7;
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = 7;
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = 7;
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = 7;
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len] = 0;
                        } else {
                            if (D_09AAE4D0_download_task->len > 0x7D) {
                                func_09A90030_download_task(&D_09AAE4D0_download_task->buf);
                            }
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = *D_09AAE4D0_download_task->buf.cur;
                            D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len] = 0;
                        }
                    } else if (*D_09AAE4D0_download_task->buf.cur == '\n') {
                        if (D_09AAE4D0_download_task->len > 0x7D) {
                            func_09A90030_download_task(&D_09AAE4D0_download_task->buf);
                        }
                        D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = ' ';
                        D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len] = 0;
                    } else if (*D_09AAE4D0_download_task->buf.cur == '\t') {
                        if (D_09AAE4D0_download_task->len > 0x7D) {
                            func_09A90030_download_task(&D_09AAE4D0_download_task->buf);
                        }
                        D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = ' ';
                        D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len] = 0;
                    } else {
                        if (D_09AAE4D0_download_task->len > 0x7D) {
                            func_09A90030_download_task(&D_09AAE4D0_download_task->buf);
                        }
                        D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len++] = *D_09AAE4D0_download_task->buf.cur;
                        D_09AAE4D0_download_task->buf.text[D_09AAE4D0_download_task->len] = 0;
                    }
                }
                D_09AAE4D0_download_task->buf.cur++;
            }
        }
        if (D_09AAE4D0_download_task->buf.count >= max) {
            return 1;
        }
    }
    func_09A924D0_download_task(&D_09AAE4D0_download_task->buf.cur, &D_09AAE4D0_download_task->buf);
    return 0;
}

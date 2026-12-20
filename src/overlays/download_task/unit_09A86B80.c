/* unit_09A86B80: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86B80_download_task.
 *
 * Reads the NAME=value options that follow a tag (the names are in the table
 * D_09A9E0D0): ON / OFF flags, strings, and up to three list entries.
 * Data: the jump table jtbl_09AA86F0 (0x09AA86F0, 21 words).
 *
 * `#pragma optimize_for_size off` (speed setting) is needed.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* One entry read from a list "name,a,b,...". */
typedef struct Item {
    u8 name[0x100];       /* 0x000 */
    s16 unk100;           /* 0x100 */
    s16 unk102;           /* 0x102 */
    s16 unk104;           /* 0x104 */
    s16 unk106;           /* 0x106 */
    s8 unk108;            /* 0x108 */
    s8 unk109;            /* 0x109 */
    s8 unk10A;            /* 0x10A */
    s8 unk10B;            /* 0x10B */
} Item; /* 0x10C */

/* State of the page reader. */
typedef struct Reader {
    s32 state;            /* 0x0000: 1 inside a tag */
    s32 unk4;             /* 0x0004 */
    s32 tag;              /* 0x0008: last tag found */
    s32 unkC;             /* 0x000C */
    char pad10[0xDE4 - 0x10];
    Item items[3];        /* 0x0DE4 */
    char pad1108[0xCD5C - 0x1108];
    u16 tagCount;         /* 0xCD5C */
    char padCD5E[0xCD60 - 0xCD5E];
    char *cur;            /* 0xCD60: read position */
    char padCD64[0xDD6B - 0xCD64];
    u8 unkDD6B;           /* 0xDD6B */
    char padDD6C[0xEEBE - 0xDD6C];
    u16 flags;            /* 0xEEBE: ON / OFF options, one bit each */
    char unkEEC0[0x100];  /* 0xEEC0 */
    char unkEFC0[0x100];  /* 0xEFC0 */
    char unkF0C0[0x100];  /* 0xF0C0 */
    char unkF1C0[0x100];  /* 0xF1C0 */
} Reader;

extern Reader *D_09AAE4D0_download_task;

typedef struct Keyword {
    char *name;
    u8 len;
    u8 id;
} Keyword;

extern Keyword D_09A9E0D0_download_task[];
extern char D_09A9E178_download_task[]; /* "=" */
extern char D_09A9E180_download_task[]; /* "ON" */
extern char D_09A9E188_download_task[]; /* ";" */
extern u8 D_09A9FA60_download_task[];
extern u8 D_09AB6918_download_task;

extern void *memset(void *, s32, u32);
extern void *memcpy(void *, const void *, u32);
extern s32 func_0880EFF8(char *, char *, u32);
extern char *func_0880F394(char *, char *);
extern s32 func_09A8D380_download_task(char *, Keyword *, u16);
extern s32 func_09A869D8_download_task(char *, s32);
extern s32 func_09A86AC8_download_task(s32 *, u8 *);

/* Writes one bit of a flag word. */
static inline void setFlag(u16 *flags, s32 bit, s32 on) {
    *flags = (*flags & ~(1 << bit)) | (on << bit);
}

void func_09A86B80_download_task(void) {
    char text[0x100];
    char word[4];
    s32 i;
    s32 k;
    u8 *p;
    u8 *q;
    u8 key;
    u8 on;

    D_09AAE4D0_download_task->cur += 0xC;
    for (;;) {
        memset(text, 0, 0x100);
        if (func_09A869D8_download_task(text, 0x100) != 0) {
            return;
        }
        key = func_09A8D380_download_task(text, D_09A9E0D0_download_task, 0x15);
        p = (u8 *)func_0880F394(text, D_09A9E178_download_task);
        if (p == 0) {
            continue;
        }
        word[0] = D_09A9FA60_download_task[p[1]];
        word[1] = D_09A9FA60_download_task[p[2]];
        on = 0;
        if (func_0880EFF8(word, D_09A9E180_download_task, 2) == 0) {
            on = 1;
        }
        switch (key) {
        case 1:
            setFlag(&D_09AAE4D0_download_task->flags, 0, on);
            break;
        case 2:
            setFlag(&D_09AAE4D0_download_task->flags, 1, on);
            break;
        case 3:
            setFlag(&D_09AAE4D0_download_task->flags, 2, on);
            break;
        case 4:
            setFlag(&D_09AAE4D0_download_task->flags, 3, on);
            memset(D_09AAE4D0_download_task->unkEEC0, 0, 0x100);
            if (on != 0) {
                if (p[3] == ':') {
                    memcpy(D_09AAE4D0_download_task->unkEEC0, p + 4, 0xFF);
                } else if (p[3] == ';') {
                    p += 4;
                    for (i = 0; i < D_09AB6918_download_task; i++) {
                        p = (u8 *)func_0880F394((char *)p, D_09A9E188_download_task);
                        if (p == 0) {
                            return;
                        }
                        p++;
                    }
                    for (i = 0; i < 0xFF; i++) {
                        if (p[i] == ';' || p[i] == 0) {
                            break;
                        }
                        D_09AAE4D0_download_task->unkEEC0[i] = p[i];
                    }
                }
            } else if (p[4] == ':') {
                memcpy(D_09AAE4D0_download_task->unkEEC0, p + 5, 0xFF);
            }
            break;
        case 17:
            q = p + 1;
            D_09AAE4D0_download_task->unkEFC0[0] = 0;
            for (i = 0; i < 0xFF; i++) {
                if (q[i] == '"' || q[i] == 0) {
                    break;
                }
                D_09AAE4D0_download_task->unkEFC0[i] = q[i];
            }
            D_09AAE4D0_download_task->unkEFC0[i] = 0;
            break;
        case 18:
            q = p + 1;
            D_09AAE4D0_download_task->unkF0C0[0] = 0;
            for (i = 0; i < 0xFF; i++) {
                if (q[i] == '"' || q[i] == 0) {
                    break;
                }
                D_09AAE4D0_download_task->unkF0C0[i] = q[i];
            }
            D_09AAE4D0_download_task->unkF0C0[i] = 0;
            break;
        case 5:
            setFlag(&D_09AAE4D0_download_task->flags, 4, on);
            break;
        case 6:
            setFlag(&D_09AAE4D0_download_task->flags, 5, on);
            break;
        case 7:
            setFlag(&D_09AAE4D0_download_task->flags, 6, on);
            break;
        case 8:
            setFlag(&D_09AAE4D0_download_task->flags, 7, on);
            break;
        case 9:
            setFlag(&D_09AAE4D0_download_task->flags, 8, on);
            break;
        case 10:
            setFlag(&D_09AAE4D0_download_task->flags, 9, on);
            break;
        case 0:
            D_09AB6918_download_task = 0;
            if (p[3] == ':' && p[4] >= '0' && p[4] <= '9') {
                D_09AB6918_download_task = p[4] - '0';
            }
            break;
        case 11:
            D_09AAE4D0_download_task->unkDD6B = 0;
            if (p[3] == ':' && p[4] >= '0' && p[4] <= '9') {
                D_09AAE4D0_download_task->unkDD6B = p[4] - '0';
            }
            break;
        case 19:
            q = p + 1;
            D_09AAE4D0_download_task->unkF1C0[0] = 0;
            for (i = 0; i < 0xFF; i++) {
                if (q[i] == '"' || q[i] == 0) {
                    break;
                }
                D_09AAE4D0_download_task->unkF1C0[i] = q[i];
            }
            D_09AAE4D0_download_task->unkF1C0[i] = 0;
            break;
        case 20:
            for (k = 0; k < 3; k++) {
                if (D_09AAE4D0_download_task->items[k].name[0] == 0) {
                    break;
                }
            }
            if (k < 3) {
                q = p + 1;
                for (i = 0; i < 0xFF; i++) {
                    if (q[i] == '"' || q[i] == 0) {
                        D_09AAE4D0_download_task->items[k].name[0] = 0;
                        goto next;
                    }
                    if (q[i] == ',') {
                        break;
                    }
                    D_09AAE4D0_download_task->items[k].name[i] = q[i];
                }
                D_09AAE4D0_download_task->items[k].name[i] = 0;
                i++;
                D_09AAE4D0_download_task->items[k].unk100 = func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk102 = func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk108 = (s16)func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk109 = (s16)func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk10A = (s16)func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk10B = (s16)func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk104 = func_09A86AC8_download_task(&i, q);
                D_09AAE4D0_download_task->items[k].unk106 = func_09A86AC8_download_task(&i, q);
            }
            break;
        }
    next:;
    }
}

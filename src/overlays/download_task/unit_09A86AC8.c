/* unit_09A86AC8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86AC8_download_task.
 *
 * Reads a decimal number at s[*pos] and moves *pos after the comma.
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

s32 func_09A86AC8_download_task(s32 *pos, u8 *s) {
    s32 v = 0;
    s32 neg = 0;
    u8 c;

    if (s[*pos] == '-') {
        (*pos)++;
        neg = 1;
    }
    while (*pos < 0xFF) {
        c = s[*pos];
        if (c == '"' || c == 0) {
            if (neg) {
                v = -v;
            }
            return v;
        }
        if (c == ',') {
            break;
        }
        v *= 10;
        v += c - '0';
        (*pos)++;
    }
    (*pos)++;
    if (neg) {
        v = -v;
    }
    return v;
}

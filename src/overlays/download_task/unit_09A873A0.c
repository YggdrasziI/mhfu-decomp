/* unit_09A873A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A873A0_download_task.
 *
 * Looks for the word at *pos in a list of tags and calls the function of the tag
 * found. Returns 0 when the text was used, 1 if nothing was found, -1 on error.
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

typedef struct Tag {
    char *name;
    s32 len;
    s32 id;
    s32 (*read)(u8 **, void *);
} Tag; /* 0x10 */

typedef struct TagList {
    Tag *tags;
    s32 count;
} TagList;

extern char D_09A9E190_download_task[];
extern u8 D_09A9FA60_download_task[];

extern s32 func_0880EFF8(char *, char *, u32);
extern char *func_0880F394(char *, char *);
extern s32 func_0880EDF8(char *);

s32 func_09A873A0_download_task(u8 **pos, TagList *list, void *arg) {
    char name[0x10];
    Tag *tag;
    s32 n;
    s32 i;
    u8 *end;

    switch (D_09AAE4D0_download_task->state) {
    case 0:
        if (**pos != '<' && **pos != '&') {
            break;
        }
        D_09AAE4D0_download_task->state = 1;
    case 1:
        tag = list->tags;
        for (i = 0; i < 0xE && (*pos)[i] != 0; i++) {
            name[i] = D_09A9FA60_download_task[(*pos)[i]];
        }
        for (n = 0; n < list->count; n++, tag++) {
            if (func_0880EFF8(name, tag->name, tag->len - 1) == 0) {
                D_09AAE4D0_download_task->tagCount++;
                if (tag->id != 0) {
                    D_09AAE4D0_download_task->tag = tag->id;
                } else {
                    D_09AAE4D0_download_task->unkC = 1;
                }
                *pos += tag->len - 1;
                if (tag->read(pos, arg) < 0) {
                    return -1;
                }
                if (D_09AAE4D0_download_task->tag == 2 || D_09AAE4D0_download_task->tag == 0x12 ||
                    D_09AAE4D0_download_task->tag == 0x1A) {
                    D_09AAE4D0_download_task->state = 0;
                } else {
                    D_09AAE4D0_download_task->state = 2;
                }
                return 0;
            }
        }
        D_09AAE4D0_download_task->state = 0;
        if (n == list->count && **pos != '&') {
            end = (u8 *)func_0880F394((char *)*pos, D_09A9E190_download_task);
            if (end != 0) {
                *pos = end + 1;
                return 0;
            }
            *pos += func_0880EDF8((char *)*pos);
        }
        break;
    default:
        tag = list->tags;
        for (i = 0; i < 0xE && (*pos)[i] != 0; i++) {
            name[i] = D_09A9FA60_download_task[(*pos)[i]];
        }
        for (n = 0; n < list->count; n++, tag++) {
            if (func_0880EFF8(name, tag->name, tag->len - 1) == 0) {
                if (tag->id != 0) {
                    D_09AAE4D0_download_task->tag = tag->id;
                } else {
                    D_09AAE4D0_download_task->unkC = 1;
                }
                *pos += tag->len - 1;
                if (tag->read(pos, arg) < 0) {
                    return -1;
                }
                if (D_09AAE4D0_download_task->tag == 2 || D_09AAE4D0_download_task->tag == 0x1A) {
                    D_09AAE4D0_download_task->state = 0;
                }
                return 0;
            }
        }
        break;
    }
    return 1;
}

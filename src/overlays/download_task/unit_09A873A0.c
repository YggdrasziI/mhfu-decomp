/* unit_09A873A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A873A0_download_task.
 *
 * Looks for the word at *pos in a list of tags and calls the function of the tag
 * found. Returns 0 when the text was used, 1 if nothing was found, -1 on error.
 *
 * `#pragma optimize_for_size off` (speed setting) is needed.
 */
#include "unk_page.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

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

extern s32 strncmp(char *, char *, u32);
extern char *strstr(char *, char *);
extern s32 strlen(char *);

s32 func_09A873A0_download_task(u8 **pos, TagList *list, Unk09AAE4D0 *arg) {
    char name[0x10];
    Tag *tag;
    s32 n;
    s32 i;
    u8 *end;

    switch (D_09AAE4D0_download_task->unk0) {
    case 0:
        if (**pos != '<' && **pos != '&') {
            break;
        }
        D_09AAE4D0_download_task->unk0 = 1;
    case 1:
        tag = list->tags;
        for (i = 0; i < 0xE && (*pos)[i] != 0; i++) {
            name[i] = D_09A9FA60_download_task[(*pos)[i]];
        }
        for (n = 0; n < list->count; n++, tag++) {
            if (strncmp(name, tag->name, tag->len - 1) == 0) {
                D_09AAE4D0_download_task->unkCCDC.unk80++;
                if (tag->id != 0) {
                    D_09AAE4D0_download_task->unk8 = tag->id;
                } else {
                    D_09AAE4D0_download_task->unkC = 1;
                }
                *pos += tag->len - 1;
                if (tag->read(pos, (void *)arg) < 0) {
                    return -1;
                }
                if (D_09AAE4D0_download_task->unk8 == 2 || D_09AAE4D0_download_task->unk8 == 0x12 ||
                    D_09AAE4D0_download_task->unk8 == 0x1A) {
                    D_09AAE4D0_download_task->unk0 = 0;
                } else {
                    D_09AAE4D0_download_task->unk0 = 2;
                }
                return 0;
            }
        }
        D_09AAE4D0_download_task->unk0 = 0;
        if (n == list->count && **pos != '&') {
            end = (u8 *)strstr((char *)*pos, D_09A9E190_download_task);
            if (end != 0) {
                *pos = end + 1;
                return 0;
            }
            *pos += strlen((char *)*pos);
        }
        break;
    default:
        tag = list->tags;
        for (i = 0; i < 0xE && (*pos)[i] != 0; i++) {
            name[i] = D_09A9FA60_download_task[(*pos)[i]];
        }
        for (n = 0; n < list->count; n++, tag++) {
            if (strncmp(name, tag->name, tag->len - 1) == 0) {
                if (tag->id != 0) {
                    D_09AAE4D0_download_task->unk8 = tag->id;
                } else {
                    D_09AAE4D0_download_task->unkC = 1;
                }
                *pos += tag->len - 1;
                if (tag->read(pos, (void *)arg) < 0) {
                    return -1;
                }
                if (D_09AAE4D0_download_task->unk8 == 2 || D_09AAE4D0_download_task->unk8 == 0x1A) {
                    D_09AAE4D0_download_task->unk0 = 0;
                }
                return 0;
            }
        }
        break;
    }
    return 1;
}

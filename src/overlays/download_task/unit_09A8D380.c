/* unit_09A8D380: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D380_download_task.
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

/* Keywords. */
typedef struct Key {
    char *name;
    u8 len;
    u8 id;
} Key;

extern u8 D_09A9FA60_download_task[]; /* lower case */

extern s32 strlen(char *);
extern s32 strncmp(char *, char *, u32);

s32 func_09A8D380_download_task(char *s, Key *key, u16 count) {
    s32 len = (u16)strlen(s);
    u16 i;

    for (i = 0; i < len; i++) {
        D_09AAE4D0_download_task->unkF540[i] = D_09A9FA60_download_task[(u8)s[i]];
    }
    D_09AAE4D0_download_task->unkF540[i] = 0;
    for (i = 0; i < count; i++, key++) {
        if (strncmp(D_09AAE4D0_download_task->unkF540, key->name, key->len) == 0) {
            return key->id;
        }
    }
    return 0;
}

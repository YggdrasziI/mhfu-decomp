/* unit_09A8D0C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D0C0_download_task.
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

extern s32 strlen(char *);

s32 func_09A8D0C0_download_task(u8 *s, s32 base) {
    s32 len = strlen((char *)s);
    s32 n = D_09AAE4D0_download_task->unk164[D_09AAE4D0_download_task->unk120];
    s32 i;

    if (len == 1) {
        if (s[0] <= '9' && s[0] >= '0') {
            n = s[0] - '0';
        }
    } else if (s[0] == '-') {
        if (s[1] <= '9' && s[1] >= '0') {
            n = D_09AAE4D0_download_task->unkF641 - (s[1] - '0');
            if (n <= 0) {
                n = 1;
            }
        }
    } else if (s[0] == '+') {
        if (s[1] <= '9' && s[1] >= '0') {
            n = D_09AAE4D0_download_task->unkF641 + (s[1] - '0');
            if (n > 7) {
                n = 7;
            }
        }
    } else {
      n = 0;
      if (s[len - 1] != '%') {
        for (i = 0; i < len; i++, s++) {
            if (*s <= '9' && *s >= '0') {
                n *= 10;
                n += *s - '0';
            }
        }
      } else {
        for (i = 0; i < len - 1; i++, s++) {
            if (*s <= '9' && *s >= '0') {
                n *= 10;
                n += *s - '0';
            }
        }
        if (base != 0) {
            n = base * n / 100;
        } else {
            n = n * 464 / 100;
        }
      }
    }
    return n;
}

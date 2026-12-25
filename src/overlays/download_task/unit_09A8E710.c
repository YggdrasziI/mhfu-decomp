/* unit_09A8E710: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E710_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern s32 strlen(char *);
extern s32 func_09A8CA38_download_task(u16);
extern u16 func_09A8CA40_download_task(char *);
extern void func_09A8E340_download_task(u16);

static inline u8 shl1(u8 c) {
    return c << 1;
}

void func_09A8E710_download_task(void) {
    u16 len = 0;
    s32 size;
    Unk09AAE4D0_9D8_1 *el = &G->unk9D8.unk1;

    switch (el->unk204) {
        case 0:
        case 1:
            size = el->unk200;
            if (size != 0) {
                len = size;
            } else {
                len = 16;
            }
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            size = el->unk200;
            if (size != 0) {
                len = size;
            } else if (!G->unkF644) {
                s32 n = strlen(el->unk100);
                u8 c;
                s32 i;
                for (i = 0; i < n; i++) {
                    c = el->unk100[i];
                    if (c & 0x80) {
                        u16 code = func_09A8CA40_download_task(&el->unk100[i]);
                        do {
                            c = shl1(c);
                            i++;
                        } while (c & 0x80);
                        i--;
                        if (func_09A8CA38_download_task(code)) {
                            len += 1;
                        } else {
                            len += 2;
                        }
                    } else {
                        len += 1;
                    }
                }
            } else {
                len = strlen(el->unk100);
            }
            break;
        case 7:
            len = el->unk406;
            break;
        case 6:
            break;
        default:
            return;
    }
    func_09A8E340_download_task(len);
    if (G->unk181 == -10 && !G->unkCC88) {
        Unk09AAE4D0_CCB2 *cur = &G->unkCCB2[0];
        if (G->unk17C < cur->unk8 + cur->unk4) {
            G->unk17C = cur->unk8 + cur->unk4;
        }
    }
}

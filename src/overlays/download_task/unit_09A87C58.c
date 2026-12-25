/* unit_09A87C58: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87C58_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Row of the state table. */
typedef struct State {
    s32 unk0;             /* 0x0 */
    s32 unk4;             /* 0x4 */
    s32 keep;             /* 0x8: 1 when the character goes to the text */
} State;

extern State D_09A9F610_download_task[];
extern char D_09A9E198_download_task[];
extern u32 strlen(char *);
extern char *strstr(char *, char *);
extern void func_09A876E0_download_task(void);
extern s32 func_09A873A0_download_task(u8 **, State *, Unk09AAE4D0_CCDC *);
extern void func_09A8FE98_download_task(Unk09AAE4D0_CCDC *, u8);
extern void func_09A90030_download_task(Unk09AAE4D0_CCDC *);
extern s32 func_09A924D0_download_task(u8 **, Unk09AAE4D0_CCDC *);

/* Reads the page until `max` elements are made; 1 there, 0 at its end, -1 on error. */
s32 func_09A87C58_download_task(u16 max) {
    s32 keep;
    s32 ret;

    D_09AAE4D0_download_task->unkCCDC.unk80 = 0;
    while (*D_09AAE4D0_download_task->unkCCDC.unk84 != 0 && D_09AAE4D0_download_task->unkCCDC.unk84 < D_09AAE4D0_download_task->unkCCDC.unk88) {
        if (D_09AAE4D0_download_task->unkC != 0) {
            func_09A876E0_download_task();
            D_09AAE4D0_download_task->unkCCD8 = strstr((char *)D_09AAE4D0_download_task->unkCCDC.unk84, D_09A9E198_download_task);
            if (D_09AAE4D0_download_task->unkCCD8 != 0) {
                D_09AAE4D0_download_task->unkC = 0;
                D_09AAE4D0_download_task->unkCCDC.unk84 = (u8 *)D_09AAE4D0_download_task->unkCCD8 + 3;
            } else {
                D_09AAE4D0_download_task->unkCCDC.unk84 += strlen((char *)D_09AAE4D0_download_task->unkCCDC.unk84);
            }
        } else {
            keep = D_09A9F610_download_task[D_09AAE4D0_download_task->unk8].keep;
            ret = func_09A873A0_download_task(&D_09AAE4D0_download_task->unkCCDC.unk84, &D_09A9F610_download_task[D_09AAE4D0_download_task->unk8], &D_09AAE4D0_download_task->unkCCDC);
            if (ret != 0) {
                if (ret < 0) {
                    func_09A924D0_download_task(&D_09AAE4D0_download_task->unkCCDC.unk84, &D_09AAE4D0_download_task->unkCCDC);
                    return -1;
                }
                if (keep == 1 && *D_09AAE4D0_download_task->unkCCDC.unk84 != '\r') {
                    if (D_09AAE4D0_download_task->unk184 != 0) {
                        if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '\n') {
                            func_09A8FE98_download_task(&D_09AAE4D0_download_task->unkCCDC, 1);
                        } else if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '\t') {
                            if (D_09AAE4D0_download_task->unk4 > 0x7A) {
                                func_09A90030_download_task(&D_09AAE4D0_download_task->unkCCDC);
                            }
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = 7;
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = 7;
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = 7;
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = 7;
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4] = 0;
                        } else {
                            if (D_09AAE4D0_download_task->unk4 > 0x7D) {
                                func_09A90030_download_task(&D_09AAE4D0_download_task->unkCCDC);
                            }
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = *D_09AAE4D0_download_task->unkCCDC.unk84;
                            D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4] = 0;
                        }
                    } else if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '\n') {
                        if (D_09AAE4D0_download_task->unk4 > 0x7D) {
                            func_09A90030_download_task(&D_09AAE4D0_download_task->unkCCDC);
                        }
                        D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = ' ';
                        D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4] = 0;
                    } else if (*D_09AAE4D0_download_task->unkCCDC.unk84 == '\t') {
                        if (D_09AAE4D0_download_task->unk4 > 0x7D) {
                            func_09A90030_download_task(&D_09AAE4D0_download_task->unkCCDC);
                        }
                        D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = ' ';
                        D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4] = 0;
                    } else {
                        if (D_09AAE4D0_download_task->unk4 > 0x7D) {
                            func_09A90030_download_task(&D_09AAE4D0_download_task->unkCCDC);
                        }
                        D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4++] = *D_09AAE4D0_download_task->unkCCDC.unk84;
                        D_09AAE4D0_download_task->unkCCDC.unk0[D_09AAE4D0_download_task->unk4] = 0;
                    }
                }
                D_09AAE4D0_download_task->unkCCDC.unk84++;
            }
        }
        if (D_09AAE4D0_download_task->unkCCDC.unk80 >= max) {
            return 1;
        }
    }
    func_09A924D0_download_task(&D_09AAE4D0_download_task->unkCCDC.unk84, &D_09AAE4D0_download_task->unkCCDC);
    return 0;
}

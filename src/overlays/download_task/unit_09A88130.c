/* unit_09A88130: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88130_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern u8 D_09AAE4C8_download_task; /* step */
extern Unk09AAE4D0 D_09B795C0_download_task;

extern void *memset(void *, s32, u32);
extern u32 strlen(char *);
extern void func_09A878B0_download_task(s32);
extern s32 func_09A87C58_download_task(u16);
extern void func_09A81018_download_task(void);
extern void func_09A82480_download_task(u16, char *, char *, char *, u8);
extern void func_09A82560_download_task(u16, u16);
extern void func_09A81BC8_download_task(u8 *, s32, s32, s32, s32, s32, s32, s32, s16);

/* Reads the page `text` in several calls. Returns 0 or 1 while it works, 2 at the end. */
s32 func_09A88130_download_task(char *text, u16 arg1, s32 arg2) {
    s32 i;

    if (text == 0) {
        return 2;
    }
    switch (D_09AAE4C8_download_task) {
    case 0:
        D_09AAE4D0_download_task = &D_09B795C0_download_task;
        memset(D_09AAE4D0_download_task, 0, sizeof(Unk09AAE4D0));
        D_09AAE4D0_download_task->unk17C = 0x1D0;
        D_09AAE4D0_download_task->unk10 = 0x1D0;
        *(char * *)&D_09AAE4D0_download_task->unkCCDC.unk84 = text;
        *(char * *)&D_09AAE4D0_download_task->unkCCDC.unk88 = (char *)D_09AAE4D0_download_task->unkCCDC.unk84 + strlen(text);
        func_09A878B0_download_task(-10);
        D_09AAE4D0_download_task->unkDD6A = arg2;
        D_09AAE4D0_download_task->unkEEBE = 0x2EF;
        D_09AAE4D0_download_task->unkF645 = 0;
        D_09AAE4C8_download_task = 1;
    case 1:
        if (func_09A87C58_download_task(arg1) > 0) {
            return 0;
        }
        if (D_09AAE4D0_download_task->unk17C < 0x1D0) {
            D_09AAE4D0_download_task->unk17C = 0x1D0;
        }
        memset(((char *)&D_09AAE4D0_download_task->unk1108[0].unk0), 0, 0xFA0);
        D_09AAE4D0_download_task->unk17E = 0xEC;
        D_09AAE4D0_download_task->unk10 = D_09AAE4D0_download_task->unk17C;
        D_09AAE4C8_download_task = 2;
        *(char * *)&D_09AAE4D0_download_task->unkCCDC.unk84 = text;
        func_09A878B0_download_task(1);
    case 2:
        if (func_09A87C58_download_task(arg1) > 0) {
            return 0;
        }
        D_09AAE4C8_download_task = 3;
        *(char * *)&D_09AAE4D0_download_task->unkCCDC.unk84 = text;
        func_09A878B0_download_task(0);
        return 1;
    case 3:
        if (D_09AAE4D0_download_task->unkF642 != 0) {
            func_09A81018_download_task();
            func_09A82480_download_task(D_09AAE4D0_download_task->unkEEBE, D_09AAE4D0_download_task->unkEEC0,
                                        D_09AAE4D0_download_task->unkEFC0, D_09AAE4D0_download_task->unkF0C0,
                                        D_09AAE4D0_download_task->unkDD6B);
        }
        D_09AAE4C8_download_task = 4;
    case 4:
        if (func_09A87C58_download_task(arg1) > 0) {
            return 1;
        }
        if (D_09AAE4D0_download_task->unkF642 != 0) {
            func_09A82560_download_task(D_09AAE4D0_download_task->unk10, D_09AAE4D0_download_task->unk17E);
        }
        if (D_09AAE4D0_download_task->unkF642 != 0) {
            for (i = 0; i < 3; i++) {
                if (D_09AAE4D0_download_task->unkDE4[i].unk0[0] != 0) {
                    func_09A81BC8_download_task(D_09AAE4D0_download_task->unkDE4[i].unk0,
                        D_09AAE4D0_download_task->unkDE4[i].unk108[0],
                        D_09AAE4D0_download_task->unkDE4[i].unk108[1],
                        D_09AAE4D0_download_task->unkDE4[i].unk108[2],
                        D_09AAE4D0_download_task->unkDE4[i].unk108[3],
                        D_09AAE4D0_download_task->unkDE4[i].unk100,
                        D_09AAE4D0_download_task->unkDE4[i].unk102,
                        D_09AAE4D0_download_task->unkDE4[i].unk104,
                        D_09AAE4D0_download_task->unkDE4[i].unk106);
                }
            }
        }
        break;
    default:
        break;
    }
    return 2;
}

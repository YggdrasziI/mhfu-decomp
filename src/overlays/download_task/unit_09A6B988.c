/* unit_09A6B988: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B988_download_task.
 */
#include "unk_browser.h"
#include "unk_browser_services.h"
#include "unk_types_download_task.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09AAD728 D_09AAD728_download_task;
extern s32 D_09AAD6F0_download_task;
extern int memset(void *, s32, s32);
extern int strcpy(char *, char *);
extern void func_09A97748_download_task(s32, void *);
extern void func_09A785E8_download_task(void);

void func_09A6B988_download_task(void) {
    s32 stat[2];
    QuestArg slot;
    char *b = (char *)&D_09AAD728_download_task;
    s32 i;
    char *a;

    func_09A97748_download_task(0xD, stat);
    if (stat[0] != 0) {
        return;
    }
    if (stat[1] == 0) {
        func_09A97748_download_task(0xE, &D_09AAD6F0_download_task);
        if (D_09AAD6F0_download_task != 0) {
            memset(b, 0, sizeof(Unk09AAD728));
            for (i = 0, a = b; i < 6; i++, a += 0x1A, b += 0x26) {
                slot.index = i;
                func_09A97748_download_task(0x12, &slot);
                if (slot.name[0] != 0) {
                    strcpy(a, slot.name);
                }
                if (slot.info[0] != 0) {
                    strcpy(b + 0x9C, slot.info);
                }
            }
            D_09AAD6E0_download_task->unk8874 = 0;
            func_09A97748_download_task(0x21, &D_09AAD6E0_download_task->unk8874);
        }
    }
    func_09A785E8_download_task();
}

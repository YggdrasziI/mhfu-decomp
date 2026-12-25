/* unit_09A8FE98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FE98_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern s32 func_09A8F780_download_task(u8 *, Unk09AAE4D0_1108 **);
extern void func_09A8FCA8_download_task(Unk09AAE4D0_1108 **, Unk09AAE4D0_CCB2 *);
extern void func_09A8FD30_download_task(Unk09AAE4D0_1108 **, Unk09AAE4D0_CCB2 *);
extern void func_09A8FE10_download_task(u8 *);
extern void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);

void func_09A8FE98_download_task(u8 *s, u8 mode) {
    Unk09AAE4D0_1108 *cell;
    Unk09AAE4D0_20A8 *e;
    Unk09AAE4D0_CCB2 *ln;

    if (mode != 0) {
        func_09A8FE10_download_task(s);
    }
    cell = &D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182];
    e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        ln = &D_09AAE4D0_download_task->unkCCB2[1];
    } else {
        ln = &D_09AAE4D0_download_task->unkCCB2[0];
    }
    func_09A8F780_download_task(s, &cell);
    func_09A8FCA8_download_task(&cell, ln);
    switch (mode) {
    case 0:
        ln->unk0 = ln->unk4;
        ln->unk2 = ln->unk6;
        break;
    case 2:
        if (ln->unk0 == 0) {
            break;
        }
    case 1:
        func_09A8FD30_download_task(&cell, ln);
        break;
    }
    if (D_09AAE4D0_download_task->unkCC88 == 0 && D_09AAE4D0_download_task->unk181 == 1) {
        e->unk3C = ln->unk6;
    }
    func_09A8CB28_download_task(ln);
    switch (mode) {
    case 2:
        if (ln->unk0 == 0) {
            break;
        }
    case 1:
        func_09A8D9C0_download_task(ln);
        break;
    }
    D_09AAE4D0_download_task->unk4 = 0;
    s[0] = 0;
}

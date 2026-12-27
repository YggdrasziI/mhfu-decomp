/* unit_09A84760: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84760_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

/* Picture of each frame, then the pictures themselves. */
extern s16 D_09A9DE40_download_task[16];
extern Unk09A9DF50 D_09A9DE60_download_task[4];
extern s16 D_09A9DE80_download_task[16];
extern Unk09A9DF50 D_09A9DEA0_download_task[2];
extern s16 D_09A9DEB0_download_task[16];
extern Unk09A9DF50 D_09A9DED0_download_task[3];
extern s16 D_09A9DEE8_download_task[16];
extern Unk09A9DF50 D_09A9DF08_download_task[4];
extern s16 D_09A9DF28_download_task[4];
extern Unk09A9DF50 D_09A9DF30_download_task[3];
extern Unk09A9DF50 D_09A9DF48_download_task;
extern Unk09A9DF50 D_09A9DF50_download_task;
extern Unk09A9DF50 D_09A9DF58_download_task;

extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A97748_download_task(s32, void *);
extern void func_09A846C8_download_task(Unk09B950F0 *, s16, s16, Unk09A9DF50 *);

void func_09A84760_download_task(Unk09B950F0 *o) {
    switch (o->unkA) {
    case 0:
        return;
    case 1:
    default:
        break;
    case 99:
        func_09A96610_download_task(o);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    if (D_09AAD6E0_download_task->unk644[o->unk6] == 0) {
        return;
    }
    if (o->unkC == 3) {
        if (o->unk10 == 0) {
            if (o->unkE == 0) {
                func_09A97748_download_task(0x2A, 0);
            }
            if (o->unkE == 0) {
                func_09A97748_download_task(0x2C, 0);
            }
            func_09A846C8_download_task(o, 0x32, 0x16, &D_09A9DEA0_download_task[D_09A9DE80_download_task[o->unkE]]);
            func_09A846C8_download_task(o, 0x4B, 0x25, &D_09A9DF48_download_task);
            func_09A846C8_download_task(o, 0, 0x1C, &D_09A9DE60_download_task[D_09A9DE40_download_task[o->unkE]]);
        } else {
            if (o->unkE == 0) {
                func_09A97748_download_task(0x29, 0);
            }
            if (o->unkE == 0) {
                func_09A97748_download_task(0x2B, 0);
            }
            if (o->unkE == 4) {
                func_09A97748_download_task(0x2B, 0);
            }
            func_09A846C8_download_task(o, 0x11, 0x48, &D_09A9DF50_download_task);
            func_09A846C8_download_task(o, 0x4A, 0x14, &D_09A9DF58_download_task);
            func_09A846C8_download_task(o, 0x33, 0x17, &D_09A9DED0_download_task[D_09A9DEB0_download_task[o->unkE]]);
            func_09A846C8_download_task(o, 0x6A, 0, &D_09A9DF08_download_task[D_09A9DEE8_download_task[o->unkE]]);
        }
        if (o->unkE < 15) {
            o->unkE++;
        }
    } else {
        func_09A846C8_download_task(o, 0x11, 0x2A, &D_09A9DF30_download_task[D_09A9DF28_download_task[o->unk12]]);
    }
}

/* unit_09A90528: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90528_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void func_09A810C8_download_task(u32);
extern void func_09A81B48_download_task(u8 *);
extern void func_09A8CAC0_download_task(s32);

void func_09A90528_download_task(void) {
    Unk09AAE4D0_18C *body = &G->unk18C;

    G->unk120 = 0;
    G->unk164[0] = 3;
    G->unkF641 = 3;
    if (body->unk104 >= 0) {
        G->unk124[0] = body->unk104;
    }
    if (body->unk100 >= 0) {
        G->unk11C = body->unk100;
    }
    if (body->unk108 >= 0) {
        G->unk174 = body->unk108;
    }
    func_09A8CAC0_download_task(G->unk20A8[0].unk53);
    if (G->unkF642 != 0) {
        func_09A810C8_download_task(G->unk11C);
        func_09A81B48_download_task((u8 *)body);
    }
}

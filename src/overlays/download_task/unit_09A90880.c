/* unit_09A90880: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90880_download_task.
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

s32 func_09A90880_download_task(u8 type) {
    Unk09AAE4D0_20A8 *e;

    if (G->unkCC8A >= 499) {
        return -1;
    }
    G->unkCC8C = ++G->unkCC8A;
    e = &G->unk20A8[G->unkCC8C];
    G->unkCC88++;
    if (G->unkCC88 >= 16) {
        G->unkCC88 = 15;
        G->unkCC89 = 16;
        return -1;
    }
    if (G->unkCC89 < G->unkCC88) {
        G->unkCC89 = G->unkCC88;
    }
    G->unkCC92[G->unkCC88 + 1 - 1] = G->unkCC8C;
    e->unk52 = 1;
    if (G->unk181 != -10) {
        return 0;
    }
    e->unk1E = G->unkCC88;
    e->unk1C = G->unkCC8C;
    e->unk0 = &G->unk20A8[G->unkCC92[G->unkCC88 - 1]];
    e->unk1F = type;
    e->unk4 = e->unk0->unk10;
    e->unk8 = 0;
    e->unk0->unk10 = e;
    if (e->unk4 != 0) {
        e->unk4->unk8 = e;
    }
    if (e->unk0->unkC == 0) {
        e->unk0->unkC = e;
    }
    e->unk56 = 0;
    return 0;
}

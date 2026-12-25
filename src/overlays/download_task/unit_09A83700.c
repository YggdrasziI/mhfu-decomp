/* unit_09A83700: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83700_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A83700_download_task(Unk09B950F0 *o) {
    f32 u, v;
    s32 tex;
    u32 cols;
    s32 frame;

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
    tex = D_09AAD6E0_download_task->unk644[o->unk6];
    if (tex != 0) {
        frame = o->unkC;
        if (frame == 0) {
            v = u = 0.0f;
        } else {
            cols = (D_09AAD6E0_download_task->unk694[o->unk6] + ((u32)o->unk30 - 1)) / (u32)o->unk30;
            u = o->unk30 * (f32)((s16)frame % cols);
            v = o->unk34 * (f32)((s16)frame / cols);
        }
        if (o->unk8) {
            func_09A79008_download_task(-1, tex, o->unk24, o->unk28, o->unk30, o->unk34, u + o->unk30, v, u, v + o->unk34);
        } else {
            func_09A79008_download_task(-1, tex, o->unk24, o->unk28, o->unk30, o->unk34, u, v, u + o->unk30, v + o->unk34);
        }
    }
}

/* unit_09A83DE8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83DE8_download_task.
 */
#include "unk_download.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09B950F0 *D_09AAD8A8_download_task[];
extern void func_09A840F0_download_task(Unk09B950F0 *);
extern void func_09A84328_download_task(Unk09B950F0 *);
extern void func_09A82C70_download_task(Unk09B950F0 *);
extern void func_09A83068_download_task(Unk09B950F0 *);
extern void func_09A84420_download_task(Unk09B950F0 *);
extern void func_09A84760_download_task(Unk09B950F0 *);
extern void func_09A831E8_download_task(Unk09B950F0 *);
extern void func_09A83700_download_task(Unk09B950F0 *);
extern void func_09A83948_download_task(Unk09B950F0 *);

void func_09A83DE8_download_task(s32 idx, u8 type, u8 rnd, s32 wait, u8 speed, s32 w, s32 h, s16 x, s16 y) {
    Unk09B950F0 *o = D_09AAD8A8_download_task[idx];

    switch (type) {
    case 0:
    default:
        o->unk1 = 1;
        o->unk0 = 7;
        o->unk14 = func_09A840F0_download_task;
        o->unk18 = func_09A84328_download_task;
        o->unk24 = x;
        o->unk28 = y;
        o->unk30 = w;
        o->unk34 = h;
        o->unk9 = 1;
        o->unkA = 0;
        o->unkC = 0;
        o->unkE = 0;
        o->unk10 = 0;
        o->unk12 = 0;
        o->unk8 = 0;
        o->unk4D = wait;
        break;
    case 1:
    case 2:
        o->unk1 = 1;
        o->unk0 = 6;
        o->unk14 = func_09A82C70_download_task;
        o->unk18 = func_09A83068_download_task;
        o->unk24 = x;
        o->unk28 = y;
        o->unk30 = w;
        o->unk34 = h;
        o->unk9 = 1;
        o->unkA = 0;
        o->unkC = 0;
        o->unkE = 0;
        o->unk10 = rnd;
        o->unk12 = speed;
        if (x > 240) {
            o->unk8 = 0;
        } else {
            o->unk8 = 1;
        }
        o->unk4D = wait;
        break;
    case 3:
        o->unk1 = 1;
        o->unk0 = 7;
        o->unk14 = func_09A84420_download_task;
        o->unk18 = func_09A84760_download_task;
        o->unk24 = x;
        o->unk28 = y;
        o->unk30 = w;
        o->unk34 = h;
        o->unk9 = 1;
        o->unkA = 0;
        o->unkC = 0;
        o->unkE = 0;
        o->unk10 = 0;
        o->unk12 = 0;
        o->unk8 = 0;
        o->unk4D = wait;
        break;
    case 4:
        o->unk1 = 1;
        o->unk0 = 6;
        o->unk14 = func_09A831E8_download_task;
        o->unk18 = func_09A83700_download_task;
        o->unk24 = x;
        o->unk28 = y;
        o->unk30 = w;
        o->unk34 = h;
        o->unk9 = 1;
        o->unkA = 0;
        o->unkC = 0;
        o->unkE = 0;
        o->unk10 = rnd;
        o->unk12 = speed;
        if (x > 240) {
            o->unk8 = 0;
        } else {
            o->unk8 = 1;
        }
        o->unk4D = wait;
        o->unk4E = 0;
        break;
    case 5:
        o->unk1 = 1;
        o->unk0 = 6;
        o->unk14 = func_09A83948_download_task;
        o->unk18 = func_09A83700_download_task;
        o->unk24 = x;
        o->unk28 = y;
        o->unk30 = w;
        o->unk34 = h;
        o->unk9 = 1;
        o->unkA = 0;
        o->unkC = 0;
        o->unkE = 0;
        o->unk10 = rnd;
        o->unk12 = speed;
        if (x > 240) {
            o->unk8 = 0;
        } else {
            o->unk8 = 1;
        }
        o->unk4D = wait;
        break;
    }
}
